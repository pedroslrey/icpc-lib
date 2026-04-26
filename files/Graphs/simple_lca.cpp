class binary_lifting {
	vector<vector<int>> dp;
	vector<int> prof;
	int maxk;

	void dfs(int u, int p, const graph &G) {
		dp[0][u] = p;
		for (int k = 1; k < maxk; ++k)
			dp[k][u] = dp[k-1][dp[k-1][u]];
		for (int v: G[u]) if (v != p) {
			prof[v] = prof[u] + 1;
			dfs(v, u, G);
		}
	}

public:
	binary_lifting(const graph &G, int root = 0) :
		maxk (__lg(G.size()) + 1), prof(G.size()),
		dp (__lg(G.size()) + 1, vector<int>(G.size())) {
		dfs(root, root, G);
	}

	int lift(int a, int d) {
		for (int k = 0; k < maxk; ++k) if (d & (1 << k))
			a = dp[k][a];
		return a;
	}

	int lca(int a, int b) {
		if (prof[a] > prof[b]) swap(a, b);
		b = lift(b, prof[b] - prof[a]);
		if (a == b) return a;

		for (int k = maxk - 1; k >= 0; --k) if (dp[k][a] != dp[k][b]) {
			a = dp[k][a];
			b = dp[k][b];
		}
		return dp[0][a];
	}
};