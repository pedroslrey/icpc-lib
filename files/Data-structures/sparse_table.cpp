template<typename T, const T& F(const T&, const T&) = min<T>>
class sparse_table {
	vector<vector<T>> acc;

public:
	sparse_table(const vector<T> &xs) : acc (__lg(xs.size()) + 1) {
		acc[0] = xs;
		for (int b = 1; b < acc.size(); ++b) {
			acc[b].resize(xs.size() - (1 << b) + 1);
			for (int i = 0; i < acc[b].size(); ++i)
				acc[b][i] = F(acc[b - 1][i], acc[b - 1][i + (1 << (b - 1))]); 
		}
	}

	T query(int l, int r) {
		int b = __lg(r - l);
		return F(acc[b][l], acc[b][r - (1 << b)]);
	}
};