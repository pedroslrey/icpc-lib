\begin{lstlisting}[language=C++,title={Hash: \texttt{7ACC7}}]
(*\hash{ED9A7}*)pair<int, vector<int>> kosaraju(const graph &G) {
(*\hash{39CC0}*)	int n = G.size();
(*\hash{D41D8}*)
(*\hash{06CB5}*)	graph G1(n);
(*\hash{5BF3D}*)	for (int u = 0; u < n; ++u)
(*\hash{E44ED}*)		for (int v: G[u])
(*\hash{0AAB8}*)			G1[v].push_back(u);
(*\hash{D41D8}*)
(*\hash{55BE0}*)	vector<int> order;
(*\hash{1649A}*)	vector<bool> marc(n);
(*\hash{D41D8}*)
(*\hash{2146E}*)	function<void (int)> dfs = [&](int u) {
(*\hash{B9059}*)		marc[u] = true;
(*\hash{D6061}*)		for (int v: G[u]) if (!marc[v])
(*\hash{6B419}*)			dfs(v);
(*\hash{C752A}*)		order.push_back(u);
(*\hash{2145C}*)	};
(*\hash{D41D8}*)
(*\hash{6CB8C}*)	for (int i = 0; i < n; ++i)
(*\hash{F360E}*)		if (!marc[i]) dfs(i);
(*\hash{D41D8}*)
(*\hash{922B0}*)	vector<int> color(n, -1);
(*\hash{A2CDA}*)	function<void (int, int)> dfs_color = [&](int u, int c) {
(*\hash{7C289}*)		color[u] = c;
(*\hash{65339}*)		for (int v: G1[u]) if (color[v] == -1)
(*\hash{B5E4A}*)			dfs_color(v, c);
(*\hash{2145C}*)	};
(*\hash{D41D8}*)
(*\hash{B3A4C}*)	reverse(order.begin(), order.end());
(*\hash{AC965}*)	int cnt = 0;
(*\hash{0EDC1}*)	for (int u: order) if (color[u] == -1)
(*\hash{4780E}*)		dfs_color(u, cnt++);
(*\hash{D41D8}*)
(*\hash{5666A}*)	return {cnt, color};
(*\hash{CBB18}*)}
\end{lstlisting}
