\begin{lstlisting}[language=C++,title={Hash: \texttt{EBE2D}}]
(*\hash{3FB0F}*)template<int MOD>
(*\hash{0D8BE}*)class modint {
(*\hash{97F03}*)	int val;
(*\hash{D41D8}*)
(*\hash{6731E}*)public:
(*\hash{C28AF}*)	modint(lli val = 0) : val (val % MOD) { }
(*\hash{D41D8}*)
(*\hash{A93A1}*)	modint operator+(modint other) const { return val + other.val; }
(*\hash{59770}*)	modint operator-(modint other) const { return val - other.val + MOD; }
(*\hash{726E1}*)	modint operator*(modint other) const { return 1LL*val*other.val; }
(*\hash{D41D8}*)
(*\hash{6EB93}*)	modint operator+=(modint other) { return *this = *this + other; }
(*\hash{001EE}*)	modint operator-=(modint other) { return *this = *this - other; }
(*\hash{6B47D}*)	modint operator*=(modint other) { return *this = *this * other; }
(*\hash{D41D8}*)
(*\hash{D41D8}*)
(*\hash{92FDB}*)	modint pot(lli n) {
(*\hash{20962}*)		if (n == 0) return 1;
(*\hash{D41D8}*)
(*\hash{E7786}*)		modint a = pot(n/2); a *= a;
(*\hash{57BC9}*)		if (n&1) return *this * a;
(*\hash{3F534}*)		return a;
(*\hash{CBB18}*)	}
(*\hash{D41D8}*)
(*\hash{D1263}*)	modint inverse() { return pot(MOD - 2); }
(*\hash{D41D8}*)
(*\hash{ABBA4}*)	modint operator/(modint other) { return *this * other.inverse(); }
(*\hash{45345}*)	modint operator/=(modint other) { return *this = *this / other; }
(*\hash{D41D8}*)
(*\hash{11F38}*)	friend istream &operator>>(istream &in, modint &x) {
(*\hash{D9381}*)		int v;
(*\hash{D141F}*)		in >> v;
(*\hash{45381}*)		x = v;
(*\hash{091D3}*)		return in;
(*\hash{CBB18}*)	}
(*\hash{D41D8}*)
(*\hash{4B78B}*)	friend ostream &operator<<(ostream &out, const modint &x) {
(*\hash{0081B}*)		return out << x.val;
(*\hash{CBB18}*)	}
(*\hash{2145C}*)};
\end{lstlisting}
