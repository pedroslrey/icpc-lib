#include <bits/stdc++.h>

using namespace std;
using lli = long long;
using graph = vector<basic_string<int>>;

template<typename T>
ostream &operator<<(ostream &out, const vector<T> &xs) {
	for (const T &x: xs)
		out << x << " ";
	return out;
}