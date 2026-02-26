template<typename T>
class sparse_seg {
	struct node {
		T val; node *lft, *rgt;

		node () : val (T()), lft (nullptr), rgt (nullptr) { }
		~node() {
			if (lft) delete lft;
			if (rgt) delete rgt;
		}
	};

	node *root; lli n;

	node *update(node *cur, lli ini, lli fim, lli idx, T x) {
		if (!cur) cur = new node();
		if (ini == fim - 1) {
			cur->val = cur->val + x;
			return cur;
		}

		lli m = ini + (fim - ini)/2;
		if (idx < m) cur->lft = update(cur->lft, ini, m, idx, x);
		else cur->rgt = update(cur->rgt, m, fim, idx, x);

		cur->val = (cur->lft ? cur->lft->val : T())
		         + (cur->rgt ? cur->rgt->val : T());
		return cur;
	}

	T query(node *cur, lli ini, lli fim, lli l, lli r) {
		if (!cur) return T();
		if (l <= ini && fim <= r) return cur->val;
		if (fim <= l || r <= ini) return T();

		lli m = (ini + fim)/2;
		return query(cur->lft, ini, m, l, r) + query(cur->rgt, m, fim, l, r);
	}

public:
	sparse_seg(lli n) : n (n) {
		root = new node();
	}

	~sparse_seg() { delete root; }

	void update(int idx, T x) { root = update(root, 0, n, idx, x); }
	T query(int l, int r) { return query(root, 0, n, l, r); }
};