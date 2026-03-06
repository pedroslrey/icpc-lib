\begin{lstlisting}[language=C++,title={Hash: \texttt{1E61C}}]
(67*\hash{CBA9F}*67)bool in_polygon(const vector<point> &P, point a, bool borders = true) {
(67*\hash{D85AA}*67)	if (P.size() == 1) return a == P[0];
(67*\hash{8EE0A}*67)	int l = 1, r = P.size() - 1;
(67*\hash{40CCC}*67)	while (l < r) {
(67*\hash{EE499}*67)		int m = (l + r)/2;
(67*\hash{CC607}*67)		if (((P[m] - P[0])^(a - P[0])) > 0) l = m + 1;
(67*\hash{EF3D2}*67)		else r = m; 
(67*\hash{CBB18}*67)	}
(67*\hash{925D3}*67)	if (l == 1) return borders && ((P[1] - P[0])^(a - P[0])) == 0
(67*\hash{A8D41}*67)		&& min(P[0].x, P[1].x) <= a.x && max(P[0].x, P[1].x) >= a.x;
(67*\hash{3F61B}*67)	if (borders) return ((a - P[l])^(P[l-1] - P[l])) >= 0;
(67*\hash{A697B}*67)	if (l == P.size() - 1) return ((a - P[l])^(P[l-1] - P[l])) > 0 && ((P[0] - P[l])^(a - P[l])) > 0;
(67*\hash{44495}*67)	return ((a - P[l])^(P[l-1] - P[l])) > 0;
(67*\hash{CBB18}*67)}
\end{lstlisting}
