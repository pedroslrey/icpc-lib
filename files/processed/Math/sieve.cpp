\begin{lstlisting}[language=C++,title={Hash: \texttt{630BB}}]
(67*\hash{35B79}*67)template<int MAX>
(67*\hash{16F15}*67)class sieve {
(67*\hash{E353E}*67)	array<int, MAX + 1> small;
(67*\hash{FD341}*67)	vector<int> primes;
(67*\hash{6731E}*67)public:
(67*\hash{607F9}*67)	sieve() {
(67*\hash{DDD4C}*67)		fill(small.begin(), small.end(), 0);
(67*\hash{BE340}*67)		for (int p = 2; p <= MAX; ++p) {
(67*\hash{88819}*67)			if (!small[p]) primes.push_back(small[p] = p);
(67*\hash{3BAF4}*67)			for (int j: primes) {
(67*\hash{F4141}*67)				if (1LL*i*j > MAX) break;
(67*\hash{B20F9}*67)				small[i*j] = j;
(67*\hash{E3537}*67)				if (j == small[p]) break;
(67*\hash{CBB18}*67)			}
(67*\hash{CBB18}*67)		}
(67*\hash{CBB18}*67)	}
(67*\hash{1E70F}*67)	bool operator[](int n) { return small[n] == n; }
(67*\hash{4AEDB}*67)	vector<int> factor(int n) {
(67*\hash{DABFD}*67)		vector<int> ans;
(67*\hash{501B7}*67)		while (n > 1) {
(67*\hash{A55CC}*67)			ans.push_back(small[n]); 
(67*\hash{22CA3}*67)			n /= small[n];
(67*\hash{CBB18}*67)		}
(67*\hash{BA75D}*67)		return ans;
(67*\hash{CBB18}*67)	}
(67*\hash{2145C}*67)};
\end{lstlisting}
