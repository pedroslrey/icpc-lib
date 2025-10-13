#include <bits/stdc++.h>

using namespace std;
using lli = long long;

struct lazy {
	lli val; bool type;

	lazy(lli val = 0, bool type = true) : val (val), type (type) { }
	void propagate(lazy &left, lazy &right) {
		if (type) {
			left.val += val;
			right.val += val;
		}
		else {
			left.val = val; left.type = false;
			right.val = val; right.type = false;
		}
	}
};

struct node {
	lli val; int sz;

	node(lli val = 0, int sz = 0) : val (val), sz (sz) { }
	node operator+(const node &other) { return node(val + other.val, sz + other.sz); }
	void apply(const lazy &lz) {
		if (lz.type) val += lz.val*sz;
		else val = lz.val*sz;
	}
};

template<typename T, typename L>
class segtree_lz {
	vector<T> seg; vector<L> lz; int n;

	inline int division(int l, int r) {
		int sz = r - l; int k = __lg(sz);
		return (sz & (1 << (k - 1))) ? l + (1 << k) : r - (1 << (k - 1));
	}

	void refresh(int pos, int l, int r) {
		if (l + 1 < r) 
			lz[pos].propagate(lz[2*pos + 1], lz[2*pos + 2]);

		seg[pos].apply(lz[pos]);
		lz[pos] = L();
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

	void update(int pos, int l, int r, int p, int q, const L &delta) {
		refresh(pos, l, r);
		if (p <= l && r <= q) {
			lz[pos] = delta;
			refresh(pos, l, r);
			return;
		}
		if (r <= p || q <= l) return;

		int m = division(l, r);

		update(2*pos + 1, l, m, p, q, delta);
		update(2*pos + 2, m, r, p, q, delta);

		seg[pos] = seg[2*pos + 1] + seg[2*pos + 2];  
	}

	T query(int pos, int l, int r, int p, int q) {
		refresh(pos, l, r);
		if (p <= l && r <= q) return seg[pos];
		if (r <= p || q <= l) return T();

		int m = division(l, r);

		return query(2*pos + 1, l, m, p, q) + query(2*pos + 2, m, r, p, q);
	}

public:
	segtree_lz(int n) : n (n), seg (2*n - 1), lz (2*n - 1) { }
	segtree_lz(const vector<T> &v) : n (v.size()), seg (2*v.size() - 1), lz (2*v.size() - 1) { build(0, 0, n, v); }

	void update(int p, int q, const L &delta) { update(0, 0, n, p, q, delta); }
	T query(int p, int q) { return query(0, 0, n, p, q); }
};

int main() {
	int n, q;
	cin >> n >> q;

	vector<node> xs(n);
	for (node &x: xs) {
		cin >> x.val;
		x.sz = 1;
	}

	segtree_lz<node, lazy> S(xs);
	while (q--) {
		int t, a, b;
		cin >> t >> a >> b;
		--a; --b;

		if (t == 1) {
			int x;
			cin >> x;

			S.update(a, b + 1, lazy(x, true));
		}
		else if (t == 2) {
			int x;
			cin >> x;

			S.update(a, b + 1, lazy(x, false));
		}
		else cout << S.query(a, b + 1).val << "\n";
	}
}