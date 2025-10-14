#include <bits/stdc++.h>

using namespace std;

vector<pair<int, int>> kuhn(vector<vector<int>> &G) {
	int n = G.size();

	vector<int> match(n, -1);
	vector<bool> marc(n);

	function<bool (int)> dfs = [&](int u) {
		marc[u] = true;
		for (int v: G[u])
			if (match[v] == -1 || (!marc[match[v]] && dfs(match[v]))) {
				match[u] = v;
				match[v] = u;
				return true;
			}
		return false;
	};

	while (true) {
		marc.assign(n, false);

		bool ok = false;
		for (int u = 0; u < n; ++u)
			if (match[u] == -1 && !marc[u] && dfs(u))
				ok = true;

		if (!ok) break;
	}

	vector<pair<int, int>> ans;
	for (int i = 0; i < n; ++i)
		if (match[i] > i) ans.emplace_back(i, match[i]);

	return ans;
}

int main() {
	int t;
	cin >> t;

	while (t--) {
		int n, m;
		cin >> n >> m;

		vector<vector<char>> M(n, vector<char>(m));
		for (vector<char> &line: M)
			for (char &c: line)
				cin >> c;

		vector<vector<int>> hseg(n, vector<int>(m)); int hcur = 0;
		for (int i = 0; i < n; ++i)
			for (int j = 0; j < m; ++j) if (M[i][j] != 'A') {
				if (j == 0 || M[i][j - 1] == 'A')
					++hcur;
				hseg[i][j] = hcur - 1;
			}

		vector<vector<int>> vseg(n, vector<int>(m)); int vcur = 0;
		for (int j = 0; j < m; ++j)
			for (int i = 0; i < n; ++i) if (M[i][j] != 'A') {
				if (i == 0 || M[i - 1][j] == 'A') 
					++vcur;
				vseg[i][j] = vcur - 1;
			}


		vector<vector<int>> G(hcur + vcur);
		for (int i = 0; i < n; ++i)
			for (int j = 0; j < m; ++j) if (M[i][j] == 'H') {
				G[hseg[i][j]].push_back(vseg[i][j] + hcur);
				G[vseg[i][j] + hcur].push_back(hseg[i][j]);
			}

		cout << kuhn(G).size() << "\n";
	}
}