pair<int, vector<int>> kosaraju(const graph &G) {
	int n = G.size();

	graph G1(n);
	for (int u = 0; u < n; ++u)
		for (int v: G[u])
			G1[v].push_back(u);

	vector<int> order;
	vector<bool> marc(n);

	function<void (int)> dfs = [&](int u) {
		marc[u] = true;
		for (int v: G[u]) if (!marc[v])
			dfs(v);
		order.push_back(u);
	};

	for (int i = 0; i < n; ++i)
		if (!marc[i]) dfs(i);

	vector<int> color(n, -1);
	function<void (int, int)> dfs_color = [&](int u, int c) {
		color[u] = c;
		for (int v: G1[u]) if (color[v] == -1)
			dfs_color(v, c);
	};

	reverse(order.begin(), order.end());
	int cnt = 0;
	for (int u: order) if (color[u] == -1)
		dfs_color(u, cnt++);

	return {cnt, color};
}