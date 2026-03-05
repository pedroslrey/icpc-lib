\begin{lstlisting}[language=C++,title={Hash: \texttt{630BB}}]
(*\hash{35B79}*)template<int MAX>
(*\hash{16F15}*)class sieve {
(*\hash{E353E}*)	array<int, MAX + 1> small;
(*\hash{FD341}*)	vector<int> primes;
(*\hash{6731E}*)public:
(*\hash{607F9}*)	sieve() {
(*\hash{DDD4C}*)		fill(small.begin(), small.end(), 0);
(*\hash{BE340}*)		for (int p = 2; p <= MAX; ++p) {
(*\hash{88819}*)			if (!small[p]) primes.push_back(small[p] = p);
(*\hash{3BAF4}*)			for (int j: primes) {
(*\hash{F4141}*)				if (1LL*i*j > MAX) break;
(*\hash{B20F9}*)				small[i*j] = j;
(*\hash{E3537}*)				if (j == small[p]) break;
(*\hash{CBB18}*)			}
(*\hash{CBB18}*)		}
(*\hash{CBB18}*)	}
(*\hash{1E70F}*)	bool operator[](int n) { return small[n] == n; }
(*\hash{4AEDB}*)	vector<int> factor(int n) {
(*\hash{DABFD}*)		vector<int> ans;
(*\hash{501B7}*)		while (n > 1) {
(*\hash{A55CC}*)			ans.push_back(small[n]); 
(*\hash{22CA3}*)			n /= small[n];
(*\hash{CBB18}*)		}
(*\hash{BA75D}*)		return ans;
(*\hash{CBB18}*)	}
(*\hash{2145C}*)};
\end{lstlisting}
