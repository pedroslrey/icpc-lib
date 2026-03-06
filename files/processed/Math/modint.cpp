\begin{lstlisting}[language=C++,title={Hash: \texttt{EBE2D}}]
(67*\hash{3FB0F}*67)template<int MOD>
(67*\hash{0D8BE}*67)class modint {
(67*\hash{97F03}*67)	int val;
(67*\hash{6731E}*67)public:
(67*\hash{C28AF}*67)	modint(lli val = 0) : val (val % MOD) { }
(67*\hash{A93A1}*67)	modint operator+(modint other) const { return val + other.val; }
(67*\hash{59770}*67)	modint operator-(modint other) const { return val - other.val + MOD; }
(67*\hash{726E1}*67)	modint operator*(modint other) const { return 1LL*val*other.val; }
(67*\hash{6EB93}*67)	modint operator+=(modint other) { return *this = *this + other; }
(67*\hash{001EE}*67)	modint operator-=(modint other) { return *this = *this - other; }
(67*\hash{6B47D}*67)	modint operator*=(modint other) { return *this = *this * other; }
(67*\hash{92FDB}*67)	modint pot(lli n) {
(67*\hash{20962}*67)		if (n == 0) return 1;
(67*\hash{E7786}*67)		modint a = pot(n/2); a *= a;
(67*\hash{57BC9}*67)		if (n&1) return *this * a;
(67*\hash{3F534}*67)		return a;
(67*\hash{CBB18}*67)	}
(67*\hash{D1263}*67)	modint inverse() { return pot(MOD - 2); }
(67*\hash{ABBA4}*67)	modint operator/(modint other) { return *this * other.inverse(); }
(67*\hash{45345}*67)	modint operator/=(modint other) { return *this = *this / other; }
(67*\hash{11F38}*67)	friend istream &operator>>(istream &in, modint &x) {
(67*\hash{D9381}*67)		int v;
(67*\hash{D141F}*67)		in >> v;
(67*\hash{45381}*67)		x = v;
(67*\hash{091D3}*67)		return in;
(67*\hash{CBB18}*67)	}
(67*\hash{4B78B}*67)	friend ostream &operator<<(ostream &out, const modint &x) {
(67*\hash{0081B}*67)		return out << x.val;
(67*\hash{CBB18}*67)	}
(67*\hash{2145C}*67)};
\end{lstlisting}
