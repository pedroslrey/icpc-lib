\begin{lstlisting}[language=C++,title={Hash: \texttt{1E61C}}]
(*\hash{CBA9F}*)bool in_polygon(const vector<point> &P, point a, bool borders = true) {
(*\hash{D85AA}*)	if (P.size() == 1) return a == P[0];
(*\hash{8EE0A}*)	int l = 1, r = P.size() - 1;
(*\hash{40CCC}*)	while (l < r) {
(*\hash{EE499}*)		int m = (l + r)/2;
(*\hash{CC607}*)		if (((P[m] - P[0])^(a - P[0])) > 0) l = m + 1;
(*\hash{EF3D2}*)		else r = m; 
(*\hash{CBB18}*)	}
(*\hash{925D3}*)	if (l == 1) return borders && ((P[1] - P[0])^(a - P[0])) == 0
(*\hash{A8D41}*)		&& min(P[0].x, P[1].x) <= a.x && max(P[0].x, P[1].x) >= a.x;
(*\hash{3F61B}*)	if (borders) return ((a - P[l])^(P[l-1] - P[l])) >= 0;
(*\hash{A697B}*)	if (l == P.size() - 1) return ((a - P[l])^(P[l-1] - P[l])) > 0 && ((P[0] - P[l])^(a - P[l])) > 0;
(*\hash{44495}*)	return ((a - P[l])^(P[l-1] - P[l])) > 0;
(*\hash{CBB18}*)}
\end{lstlisting}
