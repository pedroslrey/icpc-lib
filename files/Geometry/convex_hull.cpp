vector<point> convex_hull(vector<point> P) {
	sort(P.begin(), P.end(), [&](point &p, point &q) { 
		return p.x != q.x ? p.x < q.x : p.y < q.y;
	});
	P.erase(unique(P.begin(), P.end()), P.end());
	if (P.size() <= 2) return P;

	auto hull = [&](int x) {
		vector<point> st{P[0], P[1]};
		for (int i = 2; i < P.size(); ++i) {
			while (st.size() >= 2 && ((st.back() - st[st.size() - 2])^(P[i] - st.back()))*x >= 0)
				st.pop_back();
			st.push_back(P[i]);
		}
		return st;
	};

	auto uh = hull(1), lh = hull(-1);
	for (int i = lh.size() - 2; i >= 1; --i)
		uh.push_back(lh[i]);

	return uh;
}