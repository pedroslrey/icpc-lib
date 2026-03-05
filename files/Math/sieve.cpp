template<int MAX>
class sieve {
	array<int, MAX + 1> small;
	vector<int> primes;

public:
	sieve() {
		fill(small.begin(), small.end(), 0);
		for (int p = 2; p <= MAX; ++p) {
			if (!small[p]) primes.push_back(small[p] = p);
			for (int j: primes) {
				if (1LL*i*j > MAX) break;
				small[i*j] = j;
				if (j == small[p]) break;
			}
		}
	}

	bool operator[](int n) { return small[n] == n; }
	
	vector<int> factor(int n) {
		vector<int> ans;
		while (n > 1) {
			ans.push_back(small[n]); 
			n /= small[n];
		}
		return ans;
	}
};