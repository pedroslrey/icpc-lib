\begin{lstlisting}[language=C++,title={Hash: \texttt{F4C93}}]
(67*\hash{BE520}*67)struct point {
(67*\hash{71B3B}*67)	fnum x, y;
(67*\hash{146E8}*67)	point(fnum x = 0, fnum y = 0) : x (x), y (y) { }
(67*\hash{B7CF6}*67)	point operator+(point other) const { return point(x + other.x, y + other.y); }
(67*\hash{5B7B8}*67)	point operator-(point other) const { return point(x - other.x, y - other.y); }
(67*\hash{20E8C}*67)	point operator*(fnum d) const { return point(d*x, d*y); }
(67*\hash{846FE}*67)	point operator+=(point other) { return *this = *this + other; }
(67*\hash{FE453}*67)	point operator-=(point other) { return *this = *this - other; }
(67*\hash{5A9DD}*67)	point operator*=(fnum d) { return *this = *this * d; }
(67*\hash{0720C}*67)	fnum operator*(point other) const { return x*other.x + y*other.y; }
(67*\hash{38AE6}*67)	fnum operator^(point other) const { return x*other.y - y*other.x; }
(67*\hash{2E52D}*67)	bool operator==(point other) const { return x == other.x && y == other.y; }
(67*\hash{2145C}*67)};
(67*\hash{6BC9B}*67)istream &operator>>(istream &in, point &p) {
(67*\hash{E3776}*67)	return in >> p.x >> p.y;
(67*\hash{CBB18}*67)}
(67*\hash{05866}*67)ostream &operator<<(ostream &out, const point &p) {
(67*\hash{56A4E}*67)	return out << fixed << p.x << " " << p.y;
(67*\hash{CBB18}*67)}
\end{lstlisting}
