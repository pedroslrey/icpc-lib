\begin{lstlisting}[language=C++,title={Hash: \texttt{B6CE6}}]
(67*\hash{DE34D}*67)class binary_lifting {
(67*\hash{8AC89}*67)	vector<vector<int>> dp;
(67*\hash{18F98}*67)	vector<int> prof;
(67*\hash{8C2C9}*67)	int maxk;
(67*\hash{9396C}*67)	void dfs(int u, int p, const graph &G) {
(67*\hash{D8E23}*67)		dp[0][u] = p;
(67*\hash{CDB74}*67)		for (int k = 1; k < maxk; ++k)
(67*\hash{30CCA}*67)			dp[k][u] = dp[k-1][dp[k-1][u]];
(67*\hash{5E19D}*67)		for (int v: G[u]) if (v != p) {
(67*\hash{5ABFA}*67)			prof[v] = prof[u] + 1;
(67*\hash{3F08F}*67)			dfs(v, u, G);
(67*\hash{CBB18}*67)		}
(67*\hash{CBB18}*67)	}
(67*\hash{6731E}*67)public:
(67*\hash{2A238}*67)	binary_lifting(const graph &G, int root = 0) :
(67*\hash{9FD05}*67)		maxk (__lg(G.size()) + 1), prof(G.size()),
(67*\hash{9FFE7}*67)		dp (__lg(G.size()) + 1, vector<int>(G.size())) {
(67*\hash{7CD54}*67)		dfs(root, root, G);
(67*\hash{CBB18}*67)	}
(67*\hash{734F8}*67)	int lift(int a, int d) {
(67*\hash{DFB06}*67)		for (int k = 0; k < maxk; ++k) if (d & (1 << k))
(67*\hash{4C2E8}*67)			a = dp[k][a];
(67*\hash{3F534}*67)		return a;
(67*\hash{CBB18}*67)	}
(67*\hash{7BE4F}*67)	int lca(int a, int b) {
(67*\hash{91A68}*67)		if (prof[a] > prof[b]) swap(a, b);
(67*\hash{877B5}*67)		b = lift(b, prof[b] - prof[a]);
(67*\hash{6DFDE}*67)		if (a == b) return a;
(67*\hash{D2071}*67)		for (int k = maxk - 1; k >= 0; --k) if (dp[k][a] != dp[k][b]) {
(67*\hash{4C2E8}*67)			a = dp[k][a];
(67*\hash{02AD8}*67)			b = dp[k][b];
(67*\hash{CBB18}*67)		}
(67*\hash{65F08}*67)		return dp[0][a];
(67*\hash{CBB18}*67)	}
(67*\hash{2145C}*67)};
\end{lstlisting}
