\begin{lstlisting}[language=C++,title={Hash: \texttt{1D7D7}}]
(*\hash{92FFA}*)inline int division(int l, int r) {
(*\hash{DCED4}*)	int sz = r - l; int k = __lg(sz);
(*\hash{C958A}*)	return (sz & (1 << (k - 1))) 
(*\hash{63A89}*)		? l + (1 << k)
(*\hash{A8CDA}*)		: r - (1 << (k - 1));
(*\hash{CBB18}*)}
\end{lstlisting}
