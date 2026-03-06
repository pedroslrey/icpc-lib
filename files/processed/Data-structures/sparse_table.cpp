\begin{lstlisting}[language=C++,title={Hash: \texttt{F2D40}}]
(*\hash{0CD1F}*)template<typename T, const T& F(const T&, const T&) = min<T>>
(*\hash{D4D9A}*)class sparse_table {
(*\hash{76C37}*)	vector<vector<T>> acc;
(*\hash{6731E}*)public:
(*\hash{14833}*)	sparse_table(const vector<T> &xs) : acc (__lg(xs.size()) + 1) {
(*\hash{DE6D7}*)		acc[0] = xs;
(*\hash{58641}*)		for (int b = 1; b < acc.size(); ++b) {
(*\hash{CB280}*)			acc[b].resize(xs.size() - (1 << b) + 1);
(*\hash{5104C}*)			for (int i = 0; i < acc[b].size(); ++i)
(*\hash{32091}*)				acc[b][i] = F(acc[b - 1][i], acc[b - 1][i + (1 << (b - 1))]); 
(*\hash{CBB18}*)		}
(*\hash{CBB18}*)	}
(*\hash{B7A00}*)	T query(int l, int r) {
(*\hash{856AE}*)		int b = __lg(r - l);
(*\hash{5E029}*)		return F(acc[b][l], acc[b][r - (1 << b)]);
(*\hash{CBB18}*)	}
(*\hash{2145C}*)};
\end{lstlisting}
