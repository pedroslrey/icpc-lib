\begin{lstlisting}[language=C++,title={Hash: \texttt{577C9}}]
(*\hash{A80B0}*)vector<pair<int, int>> kuhn(vector<vector<int>> &G) {
(*\hash{39CC0}*)	int n = G.size();
(*\hash{D41D8}*)
(*\hash{1A633}*)	vector<int> match(n, -1);
(*\hash{1649A}*)	vector<bool> marc(n);
(*\hash{D41D8}*)
(*\hash{6A4E4}*)	function<bool (int)> dfs = [&](int u) {
(*\hash{B9059}*)		marc[u] = true;
(*\hash{E44ED}*)		for (int v: G[u])
(*\hash{745C5}*)			if (match[v] == -1 || (!marc[match[v]] && dfs(match[v]))) {
(*\hash{2D6A7}*)				match[u] = v;
(*\hash{D0714}*)				match[v] = u;
(*\hash{8A6C1}*)				return true;
(*\hash{CBB18}*)			}
(*\hash{D1FE4}*)		return false;
(*\hash{2145C}*)	};
(*\hash{D41D8}*)
(*\hash{6679F}*)	while (true) {
(*\hash{3D1A8}*)		marc.assign(n, false);
(*\hash{D41D8}*)
(*\hash{A22CD}*)		bool ok = false;
(*\hash{5BF3D}*)		for (int u = 0; u < n; ++u)
(*\hash{E9A27}*)			if (match[u] == -1 && !marc[u] && dfs(u))
(*\hash{A7F50}*)				ok = true;
(*\hash{D41D8}*)
(*\hash{C58ED}*)		if (!ok) break;
(*\hash{CBB18}*)	}
(*\hash{D41D8}*)
(*\hash{F7720}*)	vector<pair<int, int>> ans;
(*\hash{6CB8C}*)	for (int i = 0; i < n; ++i)
(*\hash{C7CE1}*)		if (match[i] > i) ans.emplace_back(i, match[i]);
(*\hash{D41D8}*)
(*\hash{BA75D}*)	return ans;
(*\hash{CBB18}*)}
\end{lstlisting}
