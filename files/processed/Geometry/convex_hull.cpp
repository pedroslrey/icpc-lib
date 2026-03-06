\begin{lstlisting}[language=C++,title={Hash: \texttt{641D9}}]
(*\hash{57422}*)vector<point> convex_hull(vector<point> P) {
(*\hash{96375}*)	sort(P.begin(), P.end(), [&](point &p, point &q) { 
(*\hash{D586C}*)		return p.x != q.x ? p.x < q.x : p.y < q.y;
(*\hash{C0C97}*)	});
(*\hash{11CC4}*)	P.erase(unique(P.begin(), P.end()), P.end());
(*\hash{58CDA}*)	if (P.size() <= 2) return P;
(*\hash{69DFF}*)	auto hull = [&](int x) {
(*\hash{24CAA}*)		vector<point> st{P[0], P[1]};
(*\hash{7C4A1}*)		for (int i = 2; i < P.size(); ++i) {
(*\hash{95BDA}*)			while (st.size() >= 2 && ((st.back() - st[st.size() - 2])^(P[i] - st.back()))*x >= 0)
(*\hash{D7301}*)				st.pop_back();
(*\hash{020F8}*)			st.push_back(P[i]);
(*\hash{CBB18}*)		}
(*\hash{AA015}*)		return st;
(*\hash{2145C}*)	};
(*\hash{1031C}*)	auto uh = hull(1), lh = hull(-1);
(*\hash{FDE44}*)	for (int i = uh.size() - 2; i >= 1; --i)
(*\hash{3E086}*)		lh.push_back(uh[i]);
(*\hash{C4982}*)	return lh;
(*\hash{CBB18}*)}
\end{lstlisting}
