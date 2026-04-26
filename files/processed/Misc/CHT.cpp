\begin{lstlisting}[language=C++,title={Hash: \texttt{CEF00}}]
(67*\hash{67A10}*67)template<typename T>
(67*\hash{79194}*67)class li_chao {
(67*\hash{4197C}*67)	vector<pair<T, T>> seg; int n;
(67*\hash{A23C9}*67)	T apply(pair<T, T> &line, T x) { return line.first*x + line.second; }
(67*\hash{95767}*67)	void add(int pos, int ini, int fim, pair<T, T> line) {
(67*\hash{81D31}*67)		int m = division(ini, fim);
(67*\hash{7B391}*67)		bool left = apply(line, ini) > apply(seg[pos], ini);
(67*\hash{7F246}*67)		bool mid = apply(line, m) > apply(seg[pos], m);
(67*\hash{EA0E7}*67)		if (mid) swap(seg[pos], line);
(67*\hash{423BD}*67)		if (ini == fim - 1) return;
(67*\hash{7A1D4}*67)		if (left ^ mid) add(2*pos + 1, ini, m, line);
(67*\hash{60348}*67)		else add(2*pos + 2, m, fim, line);
(67*\hash{CBB18}*67)	}
(67*\hash{1EC0C}*67)	T get(int pos, int ini, int fim, int x) {
(67*\hash{0CE0B}*67)		T val = apply(seg[pos], x);
(67*\hash{178BE}*67)		if (ini == fim - 1) return val;
(67*\hash{81D31}*67)		int m = division(ini, fim);
(67*\hash{41933}*67)		if (x < m) return max(val, get(2*pos + 1, ini, m, x));
(67*\hash{6C1D3}*67)		return max(val, get(2*pos + 2, m, fim, x));
(67*\hash{CBB18}*67)	}
(67*\hash{6731E}*67)public:
(67*\hash{D85C9}*67)	li_chao(int n, T minf) : n (n), seg (2*n, make_pair(0, minf)) { }
(67*\hash{EC9D4}*67)	void add(T a, T b) { add(0, 0, n, make_pair(a, b)); }
(67*\hash{DFAF3}*67)	T get(int x) { return get(0, 0, n, x); }
(67*\hash{2145C}*67)};
\end{lstlisting}
