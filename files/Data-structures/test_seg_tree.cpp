#include <bits/stdc++.h>

using namespace std;
using lli = long long;

template<typename T = lli>
class segtree {
	vector<T> seg; int n;

	inline int division(int l, int r) {
		int sz = r - l; int k = __lg(sz);
		return (sz & (1 << (k - 1))) ? l + (1 << k) : r - (1 << (k - 1));
	}

	void build(int pos, int l, int r, const vector<T> &v) {
		if (l + 1 == r) {
			seg[pos] = v[l];
			return;
		}

		int m = division(l, r);

		build(2*pos + 1, l, m, v);
		build(2*pos + 2, m, r, v);

		seg[pos] = seg[2*pos + 1] + seg[2*pos + 2];
	}

	void update(int pos, int l, int r, int idx, T delta) {
		if (l + 1 == r) {
			seg[pos] = seg[pos] + delta;
			return;
		}

		int m = division(l, r);

		if (idx < m) update(2*pos + 1, l, m, idx, delta);
		else update(2*pos + 2, m, r, idx, delta);

		seg[pos] = seg[2*pos + 1] + seg[2*pos + 2];  
	};

	T query(int pos, int l, int r, int p, int q) {
		if (p <= l && r <= q) return seg[pos];
		if (r <= p || q <= l) return T();

		int m = division(l, r);

		return query(2*pos + 1, l, m, p, q) + query(2*pos + 2, m, r, p, q);
	}

public:
	segtree(int n) : n (n), seg (2*n - 1) { }
	segtree(const vector<T> &v) : n (v.size()), seg (2*v.size() - 1) { build(0, 0, n, v); }

	void update(int idx, T delta) { update(0, 0, n, idx, delta); }
	T query(int p, int q) { return query(0, 0, n, p, q); }
};

int main() {
	int n, q;
	cin >> n >> q;

	vector<lli> xs(n);
	for (lli &x: xs)
		cin >> x;

	segtree<lli> S(xs);
	while (q--) {
		int t, a, b;
		cin >> t >> a >> b;

		if (t == 0) S.update(a, b);
		else cout << S.query(a, b) << "\n";
	}
}