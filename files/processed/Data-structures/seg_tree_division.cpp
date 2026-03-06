\begin{lstlisting}[language=C++,title={Hash: \texttt{1D7D7}}]
(67*\hash{92FFA}*67)inline int division(int l, int r) {
(67*\hash{DCED4}*67)	int sz = r - l; int k = __lg(sz);
(67*\hash{C958A}*67)	return (sz & (1 << (k - 1))) 
(67*\hash{63A89}*67)		? l + (1 << k)
(67*\hash{A8CDA}*67)		: r - (1 << (k - 1));
(67*\hash{CBB18}*67)}
\end{lstlisting}
