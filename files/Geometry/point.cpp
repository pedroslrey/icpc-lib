struct point {
	fnum x, y;

	point(fnum x = 0, fnum y = 0) : x (x), y (y) { }

	point operator+(point other) const { return point(x + other.x, y + other.y); }
	point operator-(point other) const { return point(x - other.x, y - other.y); }
	point operator*(fnum d) const { return point(d*x, d*y); }

	point operator+=(point other) { return *this = *this + other; }
	point operator-=(point other) { return *this = *this - other; }
	point operator*=(fnum d) { return *this = *this * d; }

	fnum operator*(point other) const { return x*other.x + y*other.y; }
	fnum operator^(point other) const { return x*other.y - y*other.x; }

	bool operator==(point other) const { return x == other.x && y == other.y; }
};

istream &operator>>(istream &in, point &p) {
	return in >> p.x >> p.y;
}

ostream &operator<<(ostream &out, const point &p) {
	return out << fixed << p.x << " " << p.y;
}