\begin{lstlisting}[language=C++,title={Hash: \texttt{7BDE3}}]
(67*\hash{67A10}*67)template<typename T>
(67*\hash{D92AB}*67)class path_sum {
(67*\hash{8AC89}*67)	vector<vector<int>> dp;
(67*\hash{76C37}*67)	vector<vector<T>> acc;
(67*\hash{18F98}*67)	vector<int> prof;
(67*\hash{8C2C9}*67)	int maxk;
(67*\hash{587D5}*67)	void dfs(int u, int p, const wgraph<T> &G) {
(67*\hash{4D227}*67)		for (auto [v, c]: G[u]) if (v != p) {
(67*\hash{87542}*67)			dp[0][v] = u; acc[0][v] = c;
(67*\hash{F328F}*67)			for (int k = 1; k < maxk; ++k) {
(67*\hash{3E15D}*67)				dp[k][v] = dp[k-1][dp[k-1][v]];
(67*\hash{33D96}*67)				acc[k][v] = acc[k-1][v] + acc[k-1][dp[k-1][v]];
(67*\hash{CBB18}*67)			}
(67*\hash{5ABFA}*67)			prof[v] = prof[u] + 1;
(67*\hash{3F08F}*67)			dfs(v, u, G);
(67*\hash{CBB18}*67)		}
(67*\hash{CBB18}*67)	}
(67*\hash{6731E}*67)public:
(67*\hash{2D87E}*67)	path_sum(const wgraph<T> &G, int root = 0) :
(67*\hash{9FD05}*67)		maxk (__lg(G.size()) + 1), prof(G.size()),
(67*\hash{ABC1F}*67)		dp (__lg(G.size()) + 1, vector<int>(G.size())),
(67*\hash{3AC52}*67)		acc(__lg(G.size()) + 1, vector<T>(G.size())) {
(67*\hash{6BD55}*67)		for (int k = 0; k < maxk; ++k) dp[k][root] = root;
(67*\hash{7CD54}*67)		dfs(root, root, G);
(67*\hash{CBB18}*67)	}
(67*\hash{FA052}*67)	T sum(int a, int b) {
(67*\hash{91A68}*67)		if (prof[a] > prof[b]) swap(a, b);
(67*\hash{C53F1}*67)		int d = prof[b] - prof[a]; T ans = T();
(67*\hash{C91B5}*67)		for (int k = 0; k < maxk; ++k)
(67*\hash{88B86}*67)			if (d & (1 << k)) {
(67*\hash{1E1F4}*67)				ans = ans + acc[k][b];
(67*\hash{02AD8}*67)				b = dp[k][b];
(67*\hash{CBB18}*67)			}
(67*\hash{693D0}*67)		if (a == b) return ans;
(67*\hash{EA7A7}*67)		for (int k = maxk - 1; k >= 0; --k)
(67*\hash{1DED1}*67)			if (dp[k][a] != dp[k][b]) {
(67*\hash{44BB3}*67)				ans = ans + acc[k][a];
(67*\hash{1E1F4}*67)				ans = ans + acc[k][b];
(67*\hash{4C2E8}*67)				a = dp[k][a];
(67*\hash{02AD8}*67)				b = dp[k][b];
(67*\hash{CBB18}*67)			}
(67*\hash{4A189}*67)		return ans + acc[0][a] + acc[0][b];
(67*\hash{CBB18}*67)	}
(67*\hash{2145C}*67)};
\end{lstlisting}
