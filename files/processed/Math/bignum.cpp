\begin{lstlisting}[language=C++,title={Hash: \texttt{7B0D8}}]
(67*\hash{EFB1E}*67)class bignum {
(67*\hash{0EEEE}*67)	static const lli MOD = 1e18;
(67*\hash{18481}*67)	static const int digs = 18;
(67*\hash{B2F41}*67)	vector<lli> ds; bool sign;
(67*\hash{62F85}*67)	void clean() {
(67*\hash{DBCD5}*67)		while (!ds.size() && ds.back() == 0) ds.pop_back();
(67*\hash{CBB18}*67)	}
(67*\hash{A9B8A}*67)	bool cmp(const bignum &other) const {
(67*\hash{8197E}*67)		if (ds.size() != other.ds.size()) return ds.size() < other.ds.size();
(67*\hash{1E15A}*67)		for (int i = ds.size() - 1; i >= 0; --i)
(67*\hash{FEDB1}*67)			if (ds[i] != other.ds[i]) return ds[i] < other.ds[i];
(67*\hash{D1FE4}*67)		return false;
(67*\hash{CBB18}*67)	}
(67*\hash{CA493}*67)	bignum add(const bignum &other) const {
(67*\hash{36DEA}*67)		int carry = 0;
(67*\hash{901CF}*67)		bignum ans;
(67*\hash{2E0D6}*67)		for (int i = 0; i < max(ds.size(), other.ds.size()); ++i) {
(67*\hash{2EFAE}*67)			lli val = (i < ds.size() ? ds[i] : 0) 
(67*\hash{906D7}*67)					+ (i < other.ds.size() ? other.ds[i] : 0)
(67*\hash{61BAB}*67)					+ carry;
(67*\hash{8E66A}*67)			ans.ds.push_back(val%MOD);
(67*\hash{4035C}*67)			carry = val/MOD;
(67*\hash{CBB18}*67)		}
(67*\hash{37BE1}*67)		if (carry) ans.ds.push_back(carry);
(67*\hash{BA75D}*67)		return ans;
(67*\hash{CBB18}*67)	}
(67*\hash{EF8D3}*67)	bignum sub(const bignum &other, bool ok = false) const {
(67*\hash{F4F99}*67)		if (!ok && cmp(other)) return other.sub(*this, true).flip();
(67*\hash{36DEA}*67)		int carry = 0;
(67*\hash{901CF}*67)		bignum ans;
(67*\hash{2E0D6}*67)		for (int i = 0; i < max(ds.size(), other.ds.size()); ++i) {
(67*\hash{2EFAE}*67)			lli val = (i < ds.size() ? ds[i] : 0) 
(67*\hash{5A94E}*67)					- (i < other.ds.size() ? other.ds[i] : 0)
(67*\hash{8D44D}*67)					- carry;
(67*\hash{B9AA7}*67)			if (val < 0) val += MOD, carry = 1;
(67*\hash{6B735}*67)			else carry = 0;
(67*\hash{919E7}*67)			ans.ds.push_back(val);
(67*\hash{CBB18}*67)		}
(67*\hash{E3255}*67)		ans.clean();
(67*\hash{BA75D}*67)		return ans;
(67*\hash{CBB18}*67)	}
(67*\hash{D9B55}*67)	bignum mult(lli x, int shift) {
(67*\hash{39F82}*67)		bignum ans; ans.ds.resize(shift, 0);
(67*\hash{2EF6F}*67)		lli carry = 0;
(67*\hash{B8C18}*67)		for (int i = 0; i < ds.size(); ++i) {
(67*\hash{348D8}*67)			__int128 val = (__int128)ds[i]*x + carry;
(67*\hash{8E66A}*67)			ans.ds.push_back(val%MOD);
(67*\hash{4035C}*67)			carry = val/MOD;
(67*\hash{CBB18}*67)		}
(67*\hash{37BE1}*67)		if (carry) ans.ds.push_back(carry);
(67*\hash{E3255}*67)		ans.clean();
(67*\hash{BA75D}*67)		return ans;
(67*\hash{CBB18}*67)	}
(67*\hash{6731E}*67)public:
(67*\hash{76684}*67)	bignum() : sign (false) { }
(67*\hash{CD1BD}*67)	bignum(lli x) : sign (false), ds (1, x) { clean(); }
(67*\hash{407A5}*67)	bignum flip() { sign = !sign; return *this; }
(67*\hash{09341}*67)	bool operator<(const bignum &other) const {
(67*\hash{C8ABB}*67)		if (sign ^ other.sign) return !sign;
(67*\hash{B3F47}*67)		return sign ? other.cmp(*this) : cmp(other);		
(67*\hash{CBB18}*67)	}
(67*\hash{86246}*67)	bool operator>(const bignum &other) { return other < *this; }
(67*\hash{FB26E}*67)	bignum operator+(const bignum &other) {
(67*\hash{BA461}*67)		if (sign ^ other.sign) return other.sign ? sub(other) : sub(other).flip();
(67*\hash{B289B}*67)		return sign ? add(other).flip() : add(other);
(67*\hash{CBB18}*67)	}
(67*\hash{F5C05}*67)	bignum operator-(const bignum &other) {
(67*\hash{5B107}*67)		if (sign ^ other.sign) return other.sign ? add(other) : add(other).flip();
(67*\hash{14EEC}*67)		return sign ? sub(other).flip() : sub(other);
(67*\hash{CBB18}*67)	}
(67*\hash{A28B9}*67)	bignum operator*(const bignum &other) {
(67*\hash{39188}*67)		if (other.ds.empty()) return 0;
(67*\hash{901CF}*67)		bignum ans;
(67*\hash{09C0B}*67)		for (int i = 0; i < other.ds.size(); ++i)
(67*\hash{F6959}*67)			ans += mult(other.ds[i], i);
(67*\hash{8403B}*67)		if (sign ^ other.sign) return ans.flip();
(67*\hash{BA75D}*67)		return ans;
(67*\hash{CBB18}*67)	}
(67*\hash{6B9AC}*67)	bignum operator+=(const bignum &other) { return *this = *this + other; }
(67*\hash{7E11D}*67)	bignum operator-=(const bignum &other) { return *this = *this - other; }
(67*\hash{FB4FC}*67)	bignum operator*=(const bignum &other) { return *this = *this * other; }
(67*\hash{3CFBC}*67)	friend istream &operator>>(istream &in, bignum &B);
(67*\hash{1D394}*67)	friend ostream &operator<<(ostream &out, const bignum &B);
(67*\hash{2145C}*67)};
(67*\hash{E0175}*67)istream &operator>>(istream &in, bignum &B) {
(67*\hash{EB66E}*67)	string s; in >> s;
(67*\hash{36E6C}*67)	for (int i = s.size(); i >= 0; i -= B.digs) {
(67*\hash{360F1}*67)		int st = max(i - B.digs, 0);
(67*\hash{1780C}*67)		B.ds.push_back(stoll(s.substr(st, i - st)));
(67*\hash{CBB18}*67)	}
(67*\hash{091D3}*67)	return in; 
(67*\hash{CBB18}*67)}
(67*\hash{ACA30}*67)ostream &operator<<(ostream &out, const bignum &B) {
(67*\hash{A8E0F}*67)	if (B.ds.empty()) return out << "0";
(67*\hash{E4FFB}*67)	if (B.sign) out << '-';
(67*\hash{3E36C}*67)	out << *B.ds.rbegin();
(67*\hash{F3BEA}*67)	for (auto it = ++B.ds.rbegin(); it != B.ds.rend(); ++it)
(67*\hash{F78AF}*67)		out << setw(18) << setfill('0') << *it;
(67*\hash{FE81D}*67)	return out;
(67*\hash{CBB18}*67)}
\end{lstlisting}
