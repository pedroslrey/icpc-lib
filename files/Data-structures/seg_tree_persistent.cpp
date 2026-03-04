template <typename T>
class persistent_seg {
	struct node {
		T val; node *lft, *rgt;
		node () : val (T()), lft (nullptr), rgt (nullptr) { }
	};

	vector<node *> saves; lli n;
	node *memory; int sz, nxt;
	vector<node *> blocks;

	node *allocate() {
		if (sz == 0) {
			blocks.push_back(memory = new node[nxt]);
			sz = nxt;
			nxt <<= 1;
		}
		--sz;
		return memory++;
	}

	node *update(node *cur, lli ini, lli fim, lli idx, T x) {
		node *ncur = allocate();
		if (cur) *ncur = *cur;
		if (ini == fim - 1) {
			ncur->val = x;
			return ncur;
		}

		lli m = ini + (fim - ini)/2;
		if (idx < m) ncur->lft = update(ncur->lft, ini, m, idx, x);
		else ncur->rgt = update(ncur->rgt, m, fim, idx, x);
		ncur->val = (ncur->lft ? ncur->lft->val : T())
		          + (ncur->rgt ? ncur->rgt->val : T());

		return ncur;
	}

	T query(node *cur, lli ini, lli fim, lli l, lli r) {
		if (!cur) return T();
		if (l <= ini && fim <= r) return cur->val;
		if (fim <= l || r <= ini) return T();

		lli m = (ini + fim)/2;
		return query(cur->lft, ini, m, l, r) + query(cur->rgt, m, fim, l, r);
	}

public:
	persistent_seg(lli n, int reserve = 20) : n (n), sz (0), nxt (reserve) {
		saves.push_back(allocate());
	}
	~persistent_seg() {
		for (node *pt: blocks)
			delete[] pt;
	}

	int update(lli idx, T x, int s) {
		saves.push_back(update(saves[s], 0, n, idx, x));
		return saves.size() - 1;
	}
	int update(lli idx, T x) { return update(idx, x, saves.size() - 1); }

	T query(lli l, lli r, int s) {
		return query(saves[s], 0, n, l, r);
	}
	T query(lli l, lli r) { return query(l, r, saves.size() - 1); }
};