bool in_polygon(const vector<point> &P, point a, bool borders = true) {
	if (P.size() == 1) return a == P[0];

	int l = 1, r = P.size() - 1;
	while (l < r) {
		int m = (l + r)/2;
		if (((P[m] - P[0])^(a - P[0])) > 0) l = m + 1;
		else r = m; 
	}

	if (l == 1) return borders && ((P[1] - P[0])^(a - P[0])) == 0
		&& min(P[0].x, P[1].x) <= a.x && max(P[0].x, P[1].x) >= a.x;

	if (borders) return ((a - P[l])^(P[l-1] - P[l])) >= 0;
	if (l == P.size() - 1) return ((a - P[l])^(P[l-1] - P[l])) > 0 && ((P[0] - P[l])^(a - P[l])) > 0;
	return ((a - P[l])^(P[l-1] - P[l])) > 0;
}