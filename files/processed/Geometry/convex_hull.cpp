\begin{lstlisting}[language=C++,title={Hash: \texttt{641D9}}]
(67*\hash{57422}*67)vector<point> convex_hull(vector<point> P) {
(67*\hash{96375}*67)	sort(P.begin(), P.end(), [&](point &p, point &q) { 
(67*\hash{D586C}*67)		return p.x != q.x ? p.x < q.x : p.y < q.y;
(67*\hash{C0C97}*67)	});
(67*\hash{11CC4}*67)	P.erase(unique(P.begin(), P.end()), P.end());
(67*\hash{58CDA}*67)	if (P.size() <= 2) return P;
(67*\hash{69DFF}*67)	auto hull = [&](int x) {
(67*\hash{24CAA}*67)		vector<point> st{P[0], P[1]};
(67*\hash{7C4A1}*67)		for (int i = 2; i < P.size(); ++i) {
(67*\hash{95BDA}*67)			while (st.size() >= 2 && ((st.back() - st[st.size() - 2])^(P[i] - st.back()))*x >= 0)
(67*\hash{D7301}*67)				st.pop_back();
(67*\hash{020F8}*67)			st.push_back(P[i]);
(67*\hash{CBB18}*67)		}
(67*\hash{AA015}*67)		return st;
(67*\hash{2145C}*67)	};
(67*\hash{1031C}*67)	auto uh = hull(1), lh = hull(-1);
(67*\hash{FDE44}*67)	for (int i = uh.size() - 2; i >= 1; --i)
(67*\hash{3E086}*67)		lh.push_back(uh[i]);
(67*\hash{C4982}*67)	return lh;
(67*\hash{CBB18}*67)}
\end{lstlisting}
