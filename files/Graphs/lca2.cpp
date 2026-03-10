template<typename T>
class path_sum_vert {
	vector<vector<int>> dp;
	vector<vector<T>> acc;
	vector<int> prof;
	int maxk;

	void dfs(int u, int p, const graph &G, const vector<T> &costs) {
		dp[0][u] = p; acc[0][u] = costs[u];
		for (int k = 1; k < maxk; ++k) {
			dp[k][u] = dp[k-1][dp[k-1][u]];
			acc[k][u] = acc[k-1][u] + acc[k-1][dp[k-1][u]];
		}
		for (int v: G[u]) if (v != p) {
			prof[v] = prof[u] + 1;
			dfs(v, u, G, costs);
		}
	}

public:
	path_sum_vert(const graph &G, const vector<T> &costs, int root = 0) :
		maxk (__lg(G.size()) + 1), prof(G.size()),
		dp (__lg(G.size()) + 1, vector<int>(G.size())),
		acc(__lg(G.size()) + 1, vector<T>(G.size())) {
		dfs(root, root, G, costs);
	}

	T sum(int a, int b) {
		if (prof[a] > prof[b]) swap(a, b);
		int d = prof[b] - prof[a]; T ans = T();
		for (int k = 0; k < maxk; ++k)
			if (d & (1 << k)) {
				ans = ans + acc[k][b];
				b = dp[k][b];
			}

		if (a == b) return ans + acc[0][a];

		for (int k = maxk - 1; k >= 0; --k)
			if (dp[k][a] != dp[k][b]) {
				ans = ans + acc[k][a];
				ans = ans + acc[k][b];
				a = dp[k][a];
				b = dp[k][b];
			}
		return ans + acc[0][a] + acc[0][b] + acc[0][dp[0][a]];
	}
};