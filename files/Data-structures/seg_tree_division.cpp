inline int division(int l, int r) {
	int sz = r - l; int k = __lg(sz);
	return (sz & (1 << (k - 1))) 
		? l + (1 << k)
		: r - (1 << (k - 1));
}