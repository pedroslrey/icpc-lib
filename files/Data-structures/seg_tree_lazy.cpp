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