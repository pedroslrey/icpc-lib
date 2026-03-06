\begin{lstlisting}[language=C++,title={Hash: \texttt{577C9}}]
(67*\hash{A80B0}*67)vector<pair<int, int>> kuhn(vector<vector<int>> &G) {
(67*\hash{39CC0}*67)	int n = G.size();
(67*\hash{1A633}*67)	vector<int> match(n, -1);
(67*\hash{1649A}*67)	vector<bool> marc(n);
(67*\hash{6A4E4}*67)	function<bool (int)> dfs = [&](int u) {
(67*\hash{B9059}*67)		marc[u] = true;
(67*\hash{E44ED}*67)		for (int v: G[u])
(67*\hash{745C5}*67)			if (match[v] == -1 || (!marc[match[v]] && dfs(match[v]))) {
(67*\hash{2D6A7}*67)				match[u] = v;
(67*\hash{D0714}*67)				match[v] = u;
(67*\hash{8A6C1}*67)				return true;
(67*\hash{CBB18}*67)			}
(67*\hash{D1FE4}*67)		return false;
(67*\hash{2145C}*67)	};
(67*\hash{6679F}*67)	while (true) {
(67*\hash{3D1A8}*67)		marc.assign(n, false);
(67*\hash{A22CD}*67)		bool ok = false;
(67*\hash{5BF3D}*67)		for (int u = 0; u < n; ++u)
(67*\hash{E9A27}*67)			if (match[u] == -1 && !marc[u] && dfs(u))
(67*\hash{A7F50}*67)				ok = true;
(67*\hash{C58ED}*67)		if (!ok) break;
(67*\hash{CBB18}*67)	}
(67*\hash{F7720}*67)	vector<pair<int, int>> ans;
(67*\hash{6CB8C}*67)	for (int i = 0; i < n; ++i)
(67*\hash{C7CE1}*67)		if (match[i] > i) ans.emplace_back(i, match[i]);
(67*\hash{BA75D}*67)	return ans;
(67*\hash{CBB18}*67)}
\end{lstlisting}
