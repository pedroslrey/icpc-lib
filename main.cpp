#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
#include <cstdlib>
#include <algorithm>
#include <cstring>

using namespace std;
using content_map = map<string, vector<string>>;

void print_help() { cout << "help\n"; }

content_map read_contents() {
	system("touch ./files/list.txt");
	ifstream fin("./files/list.txt");

	int n;
	if (!(fin >> n)) return {};

	map<string, vector<string>> mp;
	for (int i = 0; i < n; ++i) {
		int k; string section;
		fin >> section >> k;

		mp[section] = {};

		for (int j = 0; j < k; ++j) {
			string name;
			fin >> name;

			mp[section].push_back(name);
		}
	}
	
	return mp;
}

void write_contents(const content_map &contents) {
	ofstream fout("./files/list.txt");
	
	fout << contents.size() << "\n";
	for (auto [sec, vec]: contents) {
		fout << sec << " " << vec.size() << "\n";
		for (auto &name: vec)
			fout << name << "\n";
	}
}

void process_files(const content_map &contents) {
	for (auto [dir, xs]: contents) {
		for (string file: xs) {
			cerr << "Generating " << dir << "/" << file << "...\n";
			char buffer[300];
			sprintf(buffer, "mkdir -p ./files/processed/%s/", dir.c_str());
			system(buffer);

			sprintf(buffer, "bash hash_script_latex.sh ./files/%s/%s.cpp > ./files/processed/%s/%s.cpp", dir.c_str(), file.c_str(), dir.c_str(), file.c_str());
			system(buffer);
		}
	}
}

void generate_tex(const content_map &contents) {
	process_files(contents);
	ofstream fout("./files/tex-files/output.tex");

	fout << "\\documentclass[twocolumn]{book}\n";
	fout << "\\input{./files/tex-files/preamble.tex}\n";
	fout << "\\begin{document}\n";
	fout << "\\input{./files/tex-files/preface.tex}\n";

	for (auto [dir, xs]: contents) {
		fout << "\\input{./files/" << dir << "/intro.tex}\n";
		for (string file: xs) {
			fout << "\\input{./files/" << dir << "/" << file << ".tex}\n";
			fout << "\\input{" << "./files/processed/" << dir << "/" << file << ".cpp}\n";
		}
	}
	fout << "\\end{document}";
}

void print_contents(const content_map &contents) {
	for (auto [sec, vec]: contents) if (!vec.empty()) {
		cout << "=> " << sec << "\n";
		for (int i = 0; i < vec.size(); ++i)
			cout << vec[i] << (i == vec.size() - 1 ? "\n" : ", ");
	}
}

void error(const string &msg) { cerr << "ERROR: " << msg << endl; exit(1); }

int main(int argc, char *argv[]) {
	if (argc == 1 || strcmp(argv[1], "-h") == 0) {
		print_help();
		return 0;
	}

	auto contents = read_contents();
	if (strcmp(argv[1], "-A") == 0) {
		if (argc == 2)  error("missing section name");
		contents[argv[2]] = {};

		char buffer[100];
		sprintf(buffer, "mkdir ./files/%s && touch ./files/%s/intro.tex", argv[2], argv[2]);
		system(buffer);
	}
	else if (strcmp(argv[1], "-R") == 0) {
		if (argc == 2)  error("missing section name");
		contents.erase(argv[2]);

		char buffer[100];
		sprintf(buffer, "rmdir ./files/%s", argv[2]);
		system(buffer);
	}
	else if (strcmp(argv[1], "-a") == 0) {
		if (argc <= 3) error("not enough arguments");
		if (contents.find(string(argv[2])) == contents.end()) error("inexistent section");

		contents[argv[2]].push_back(argv[3]);
		
		char buffer[100];
		sprintf(buffer, "touch ./files/%s/%s.cpp ./files/%s/%s.tex", argv[2], argv[3], argv[2], argv[3]);
		system(buffer);
	}
	else if (strcmp(argv[1], "-r") == 0) {
		if (argc <= 3) error("not enough arguments");
		if (contents.find(argv[2]) == contents.end()) error("inexistent section");

		
		auto it = find(contents[argv[2]].begin(), contents[argv[2]].end(), string(argv[3]));
		if (it == contents[argv[2]].end()) error("inexistent file");

		contents[argv[2]].erase(it);
	}
	else if (strcmp(argv[1], "-g") == 0) {
		generate_tex(contents);
		system("pdflatex ./files/tex-files/output.tex");
	}
	else if (strcmp(argv[1], "-s") == 0) print_contents(contents);
	else print_help();

	write_contents(contents);
}