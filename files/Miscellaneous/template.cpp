#include <bits/stdc++.h>

using namespace std;
using lli = long long;
using graph = vector<basic_string<int>>;
template<typename T>
using wgraph = vector<basic_string<pair<int, T>>>;
using fnum = double;

template<typename T>
istream &operator>>(istream &in, vector<T> &xs) {
	for (T &x: xs)
		in >> x;
	return in;
}

template<typename T>
ostream &operator<<(ostream &out, const vector<T> &xs) {
	for (const T &x: xs)
		out << x << " ";
	return out;
}