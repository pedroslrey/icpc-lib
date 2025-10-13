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