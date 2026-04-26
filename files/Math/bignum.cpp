class bignum {
	static const lli MOD = 1e18;
	static const int digs = 18;
	vector<lli> ds; bool sign;

	void clean() {
		while (!ds.size() && ds.back() == 0) ds.pop_back();
	}

	bool cmp(const bignum &other) const {
		if (ds.size() != other.ds.size()) return ds.size() < other.ds.size();
		for (int i = ds.size() - 1; i >= 0; --i)
			if (ds[i] != other.ds[i]) return ds[i] < other.ds[i];
		return false;
	}

	bignum add(const bignum &other) const {
		int carry = 0;
		bignum ans;
		for (int i = 0; i < max(ds.size(), other.ds.size()); ++i) {
			lli val = (i < ds.size() ? ds[i] : 0) 
					+ (i < other.ds.size() ? other.ds[i] : 0)
					+ carry;
			ans.ds.push_back(val%MOD);
			carry = val/MOD;
		}
		if (carry) ans.ds.push_back(carry);

		return ans;
	}

	bignum sub(const bignum &other, bool ok = false) const {
		if (!ok && cmp(other)) return other.sub(*this, true).flip();
		int carry = 0;
		bignum ans;
		for (int i = 0; i < max(ds.size(), other.ds.size()); ++i) {
			lli val = (i < ds.size() ? ds[i] : 0) 
					- (i < other.ds.size() ? other.ds[i] : 0)
					- carry;
			if (val < 0) val += MOD, carry = 1;
			else carry = 0;
			ans.ds.push_back(val);
		}

		ans.clean();
		return ans;
	}

	bignum mult(lli x, int shift) {
		bignum ans; ans.ds.resize(shift, 0);
		lli carry = 0;
		for (int i = 0; i < ds.size(); ++i) {
			__int128 val = (__int128)ds[i]*x + carry;
			ans.ds.push_back(val%MOD);
			carry = val/MOD;
		}
		if (carry) ans.ds.push_back(carry);
		ans.clean();

		return ans;
	}

public:
	bignum() : sign (false) { }
	bignum(lli x) : sign (false), ds (1, x) { clean(); }

	bignum flip() { sign = !sign; return *this; }

	bool operator<(const bignum &other) const {
		if (sign ^ other.sign) return !sign;
		return sign ? other.cmp(*this) : cmp(other);		
	}
	bool operator>(const bignum &other) { return other < *this; }

	bignum operator+(const bignum &other) {
		if (sign ^ other.sign) return other.sign ? sub(other) : sub(other).flip();
		return sign ? add(other).flip() : add(other);
	}

	bignum operator-(const bignum &other) {
		if (sign ^ other.sign) return other.sign ? add(other) : add(other).flip();
		return sign ? sub(other).flip() : sub(other);
	}

	bignum operator*(const bignum &other) {
		if (other.ds.empty()) return 0;

		bignum ans;
		for (int i = 0; i < other.ds.size(); ++i)
			ans += mult(other.ds[i], i);
		if (sign ^ other.sign) return ans.flip();
		return ans;
	}

	bignum operator+=(const bignum &other) { return *this = *this + other; }
	bignum operator-=(const bignum &other) { return *this = *this - other; }
	bignum operator*=(const bignum &other) { return *this = *this * other; }

	friend istream &operator>>(istream &in, bignum &B);
	friend ostream &operator<<(ostream &out, const bignum &B);
};

istream &operator>>(istream &in, bignum &B) {
	string s; in >> s;
	for (int i = s.size(); i >= 0; i -= B.digs) {
		int st = max(i - B.digs, 0);
		B.ds.push_back(stoll(s.substr(st, i - st)));
	}
	return in; 
}

ostream &operator<<(ostream &out, const bignum &B) {
	if (B.ds.empty()) return out << "0";
	if (B.sign) out << '-';
	out << *B.ds.rbegin();
	for (auto it = ++B.ds.rbegin(); it != B.ds.rend(); ++it)
		out << setw(18) << setfill('0') << *it;
	return out;
}