#include <bits/stdc++.h>

using namespace std;

int main() {
	srand(time(0));

	vector<string> dont_change;
	vector<pair<string, string>> lines;
	while (true) {
		string line;
		if (!getline(cin, line)) break;

		if (line.empty()) continue;

		if (line[0] == '#') {
			dont_change.push_back(line);
			continue;
		}

		line.push_back(' ');

		if (find(line.begin(), line.end(), '\"') != line.end()) {
			string code;
			for (int i = 0; i < 70; ++i)
				code.push_back(rand()%26 + 'a');

			lines.emplace_back(line, code);
			continue;
		}

		string cur;
		for (char c: line) 
			if ((c == ' ' || c == '\t') && !cur.empty()) {
				string code;
				for (int i = 0; i < 70; ++i)
					code.push_back(rand()%26 + 'a');

				lines.emplace_back(cur, code);
				cur = "";
			}
			else cur += c;
	}

	vector<int> id;
	for (int i = 0; i < lines.size(); ++i)
		id.push_back(i);

	random_shuffle(id.begin(), id.end());

	for (string &s: dont_change)
		cout << s << "\n";

	vector<string> fillers;
	for (int i: id) 
		cout << "#define " << lines[i].second << " " << lines[i].first << "\n";
	
	for (auto [_, code]: lines) cout << code << " ";
}