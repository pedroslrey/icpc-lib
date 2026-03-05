\begin{lstlisting}[language=C++,title={Hash: \texttt{F4C93}}]
(*\hash{BE520}*)struct point {
(*\hash{71B3B}*)	fnum x, y;
(*\hash{146E8}*)	point(fnum x = 0, fnum y = 0) : x (x), y (y) { }
(*\hash{B7CF6}*)	point operator+(point other) const { return point(x + other.x, y + other.y); }
(*\hash{5B7B8}*)	point operator-(point other) const { return point(x - other.x, y - other.y); }
(*\hash{20E8C}*)	point operator*(fnum d) const { return point(d*x, d*y); }
(*\hash{846FE}*)	point operator+=(point other) { return *this = *this + other; }
(*\hash{FE453}*)	point operator-=(point other) { return *this = *this - other; }
(*\hash{5A9DD}*)	point operator*=(fnum d) { return *this = *this * d; }
(*\hash{0720C}*)	fnum operator*(point other) const { return x*other.x + y*other.y; }
(*\hash{38AE6}*)	fnum operator^(point other) const { return x*other.y - y*other.x; }
(*\hash{2E52D}*)	bool operator==(point other) const { return x == other.x && y == other.y; }
(*\hash{2145C}*)};
(*\hash{6BC9B}*)istream &operator>>(istream &in, point &p) {
(*\hash{E3776}*)	return in >> p.x >> p.y;
(*\hash{CBB18}*)}
(*\hash{05866}*)ostream &operator<<(ostream &out, const point &p) {
(*\hash{56A4E}*)	return out << fixed << p.x << " " << p.y;
(*\hash{CBB18}*)}
\end{lstlisting}
