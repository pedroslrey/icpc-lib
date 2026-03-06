\begin{lstlisting}[language=C++,title={Hash: \texttt{F2D40}}]
(67*\hash{0CD1F}*67)template<typename T, const T& F(const T&, const T&) = min<T>>
(67*\hash{D4D9A}*67)class sparse_table {
(67*\hash{76C37}*67)	vector<vector<T>> acc;
(67*\hash{6731E}*67)public:
(67*\hash{14833}*67)	sparse_table(const vector<T> &xs) : acc (__lg(xs.size()) + 1) {
(67*\hash{DE6D7}*67)		acc[0] = xs;
(67*\hash{58641}*67)		for (int b = 1; b < acc.size(); ++b) {
(67*\hash{CB280}*67)			acc[b].resize(xs.size() - (1 << b) + 1);
(67*\hash{5104C}*67)			for (int i = 0; i < acc[b].size(); ++i)
(67*\hash{32091}*67)				acc[b][i] = F(acc[b - 1][i], acc[b - 1][i + (1 << (b - 1))]); 
(67*\hash{CBB18}*67)		}
(67*\hash{CBB18}*67)	}
(67*\hash{B7A00}*67)	T query(int l, int r) {
(67*\hash{856AE}*67)		int b = __lg(r - l);
(67*\hash{5E029}*67)		return F(acc[b][l], acc[b][r - (1 << b)]);
(67*\hash{CBB18}*67)	}
(67*\hash{2145C}*67)};
\end{lstlisting}
