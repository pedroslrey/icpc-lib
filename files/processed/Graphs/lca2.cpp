\begin{lstlisting}[language=C++,title={Hash: \texttt{1BDDB}}]
(67*\hash{67A10}*67)template<typename T>
(67*\hash{0F2ED}*67)class path_sum_vert {
(67*\hash{8AC89}*67)	vector<vector<int>> dp;
(67*\hash{76C37}*67)	vector<vector<T>> acc;
(67*\hash{18F98}*67)	vector<int> prof;
(67*\hash{8C2C9}*67)	int maxk;
(67*\hash{B86EF}*67)	void dfs(int u, int p, const graph &G, const vector<T> &costs) {
(67*\hash{049D0}*67)		dp[0][u] = p; acc[0][u] = costs[u];
(67*\hash{F328F}*67)		for (int k = 1; k < maxk; ++k) {
(67*\hash{30CCA}*67)			dp[k][u] = dp[k-1][dp[k-1][u]];
(67*\hash{7AD68}*67)			acc[k][u] = acc[k-1][u] + acc[k-1][dp[k-1][u]];
(67*\hash{CBB18}*67)		}
(67*\hash{5E19D}*67)		for (int v: G[u]) if (v != p) {
(67*\hash{5ABFA}*67)			prof[v] = prof[u] + 1;
(67*\hash{2482A}*67)			dfs(v, u, G, costs);
(67*\hash{CBB18}*67)		}
(67*\hash{CBB18}*67)	}
(67*\hash{6731E}*67)public:
(67*\hash{4EF15}*67)	path_sum_vert(const graph &G, const vector<T> &costs, int root = 0) :
(67*\hash{9FD05}*67)		maxk (__lg(G.size()) + 1), prof(G.size()),
(67*\hash{ABC1F}*67)		dp (__lg(G.size()) + 1, vector<int>(G.size())),
(67*\hash{3AC52}*67)		acc(__lg(G.size()) + 1, vector<T>(G.size())) {
(67*\hash{A0C7B}*67)		dfs(root, root, G, costs);
(67*\hash{CBB18}*67)	}
(67*\hash{FA052}*67)	T sum(int a, int b) {
(67*\hash{91A68}*67)		if (prof[a] > prof[b]) swap(a, b);
(67*\hash{C53F1}*67)		int d = prof[b] - prof[a]; T ans = T();
(67*\hash{C91B5}*67)		for (int k = 0; k < maxk; ++k)
(67*\hash{88B86}*67)			if (d & (1 << k)) {
(67*\hash{1E1F4}*67)				ans = ans + acc[k][b];
(67*\hash{02AD8}*67)				b = dp[k][b];
(67*\hash{CBB18}*67)			}
(67*\hash{FD656}*67)		if (a == b) return ans + acc[0][a];
(67*\hash{EA7A7}*67)		for (int k = maxk - 1; k >= 0; --k)
(67*\hash{1DED1}*67)			if (dp[k][a] != dp[k][b]) {
(67*\hash{44BB3}*67)				ans = ans + acc[k][a];
(67*\hash{1E1F4}*67)				ans = ans + acc[k][b];
(67*\hash{4C2E8}*67)				a = dp[k][a];
(67*\hash{02AD8}*67)				b = dp[k][b];
(67*\hash{CBB18}*67)			}
(67*\hash{ADB2D}*67)		return ans + acc[0][a] + acc[0][b] + acc[0][dp[0][a]];
(67*\hash{CBB18}*67)	}
(67*\hash{2145C}*67)};
\end{lstlisting}
