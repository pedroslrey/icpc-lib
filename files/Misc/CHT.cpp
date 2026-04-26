template<typename T>
class li_chao {
	vector<pair<T, T>> seg; int n;
	T apply(pair<T, T> &line, T x) { return line.first*x + line.second; }

	void add(int pos, int ini, int fim, pair<T, T> line) {
		int m = division(ini, fim);
		bool left = apply(line, ini) > apply(seg[pos], ini);
		bool mid = apply(line, m) > apply(seg[pos], m);

		if (mid) swap(seg[pos], line);
		if (ini == fim - 1) return;
		if (left ^ mid) add(2*pos + 1, ini, m, line);
		else add(2*pos + 2, m, fim, line);
	}

	T get(int pos, int ini, int fim, int x) {
		T val = apply(seg[pos], x);
		if (ini == fim - 1) return val;

		int m = division(ini, fim);
		if (x < m) return max(val, get(2*pos + 1, ini, m, x));
		return max(val, get(2*pos + 2, m, fim, x));
	}

public:
	li_chao(int n, T minf) : n (n), seg (2*n, make_pair(0, minf)) { }

	void add(T a, T b) { add(0, 0, n, make_pair(a, b)); }
	T get(int x) { return get(0, 0, n, x); }
};