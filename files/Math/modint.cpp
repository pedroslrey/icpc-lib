template<int MOD>
class modint {
	int val;

public:
	modint(lli val = 0) : val (val % MOD) { }

	modint operator+(modint other) const { return val + other.val; }
	modint operator-(modint other) const { return val - other.val + MOD; }
	modint operator*(modint other) const { return 1LL*val*other.val; }

	modint operator+=(modint other) { return *this = *this + other; }
	modint operator-=(modint other) { return *this = *this - other; }
	modint operator*=(modint other) { return *this = *this * other; }


	modint pot(lli n) {
		if (n == 0) return 1;

		modint a = pot(n/2); a *= a;
		if (n&1) return *this * a;
		return a;
	}

	modint inverse() { return pot(MOD - 2); }

	modint operator/(modint other) { return *this * other.inverse(); }
	modint operator/=(modint other) { return *this = *this / other; }

	friend istream &operator>>(istream &in, modint &x) {
		int v;
		in >> v;
		x = v;
		return in;
	}

	friend ostream &operator<<(ostream &out, const modint &x) {
		return out << x.val;
	}
};