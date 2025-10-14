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