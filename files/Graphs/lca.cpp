template<typename T>
class path_sum {
	vector<vector<int>> dp;
	vector<vector<T>> acc;
	vector<int> prof;
	int maxk;

	void dfs(int u, int p, const wgraph<T> &G) {
		for (auto [v, c]: G[u]) if (v != p) {
			dp[0][v] = u; acc[0][v] = c;
			for (int k = 1; k < maxk; ++k) {
				dp[k][v] = dp[k-1][dp[k-1][v]];
				acc[k][v] = acc[k-1][v] + acc[k-1][dp[k-1][v]];
			}
			prof[v] = prof[u] + 1;
			dfs(v, u, G);
		}
	}

public:
	path_sum(const wgraph<T> &G, int root = 0) :
		maxk (__lg(G.size()) + 1), prof(G.size()),
		dp (__lg(G.size()) + 1, vector<int>(G.size())),
		acc(__lg(G.size()) + 1, vector<T>(G.size())) {
		for (int k = 0; k < maxk; ++k) dp[k][root] = root;
		dfs(root, root, G);
	}

	T sum(int a, int b) {
		if (prof[a] > prof[b]) swap(a, b);
		int d = prof[b] - prof[a]; T ans = T();
		for (int k = 0; k < maxk; ++k)
			if (d & (1 << k)) {
				ans = ans + acc[k][b];
				b = dp[k][b];
			}

		if (a == b) return ans;

		for (int k = maxk - 1; k >= 0; --k)
			if (dp[k][a] != dp[k][b]) {
				ans = ans + acc[k][a];
				ans = ans + acc[k][b];
				a = dp[k][a];
				b = dp[k][b];
			}
		return ans + acc[0][a] + acc[0][b];
	}
};