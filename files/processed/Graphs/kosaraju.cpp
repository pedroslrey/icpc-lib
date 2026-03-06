\begin{lstlisting}[language=C++,title={Hash: \texttt{3F74F}}]
(67*\hash{ED9A7}*67)pair<int, vector<int>> kosaraju(const graph &G) {
(67*\hash{39CC0}*67)	int n = G.size();
(67*\hash{06CB5}*67)	graph G1(n);
(67*\hash{5BF3D}*67)	for (int u = 0; u < n; ++u)
(67*\hash{E44ED}*67)		for (int v: G[u])
(67*\hash{0AAB8}*67)			G1[v].push_back(u);
(67*\hash{55BE0}*67)	vector<int> order;
(67*\hash{1649A}*67)	vector<bool> marc(n);
(67*\hash{2146E}*67)	function<void (int)> dfs = [&](int u) {
(67*\hash{B9059}*67)		marc[u] = true;
(67*\hash{D6061}*67)		for (int v: G[u]) if (!marc[v])
(67*\hash{6B419}*67)			dfs(v);
(67*\hash{C752A}*67)		order.push_back(u);
(67*\hash{2145C}*67)	};
(67*\hash{6CB8C}*67)	for (int i = 0; i < n; ++i)
(67*\hash{F360E}*67)		if (!marc[i]) dfs(i);
(67*\hash{922B0}*67)	vector<int> color(n, -1);
(67*\hash{A2CDA}*67)	function<void (int, int)> dfs_color = [&](int u, int c) {
(67*\hash{7C289}*67)		color[u] = c;
(67*\hash{65339}*67)		for (int v: G1[u]) if (color[v] == -1)
(67*\hash{B5E4A}*67)			dfs_color(v, c);
(67*\hash{2145C}*67)	};
(67*\hash{AC965}*67)	int cnt = 0;
(67*\hash{2E276}*67)	for (auto it = order.rbegin(); it != order.rend(); ++it) if (color[*it] == -1)
(67*\hash{64E60}*67)		dfs_color(*it, cnt++);
(67*\hash{5714D}*67)	return {cnt, move(color)};
(67*\hash{CBB18}*67)}
\end{lstlisting}
