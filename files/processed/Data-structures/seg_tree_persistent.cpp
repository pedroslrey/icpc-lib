\begin{lstlisting}[language=C++,title={Hash: \texttt{BC3E9}}]
(67*\hash{67A10}*67)template <typename T>
(67*\hash{35F9E}*67)class persistent_seg {
(67*\hash{3C9EE}*67)	struct node {
(67*\hash{6813C}*67)		T val; node *lft, *rgt;
(67*\hash{5A0BC}*67)		node () : val (T()), lft (nullptr), rgt (nullptr) { }
(67*\hash{2145C}*67)	};
(67*\hash{8F225}*67)	vector<node *> saves; lli n;
(67*\hash{3A8C6}*67)	node *memory; int sz, nxt;
(67*\hash{77A2B}*67)	vector<node *> blocks;
(67*\hash{85657}*67)	node *allocate() {
(67*\hash{8A0F2}*67)		if (sz == 0) {
(67*\hash{98986}*67)			blocks.push_back(memory = new node[nxt]);
(67*\hash{D3B72}*67)			sz = nxt;
(67*\hash{957FA}*67)			nxt <<= 1;
(67*\hash{CBB18}*67)		}
(67*\hash{B0317}*67)		--sz;
(67*\hash{41FEC}*67)		return memory++;
(67*\hash{CBB18}*67)	}
(67*\hash{D9861}*67)	node *update(node *cur, lli ini, lli fim, lli idx, T x) {
(67*\hash{11BE6}*67)		node *ncur = allocate();
(67*\hash{15093}*67)		if (cur) *ncur = *cur;
(67*\hash{BB213}*67)		if (ini == fim - 1) {
(67*\hash{A745D}*67)			ncur->val = x;
(67*\hash{68572}*67)			return ncur;
(67*\hash{CBB18}*67)		}
(67*\hash{393B6}*67)		lli m = ini + (fim - ini)/2;
(67*\hash{24233}*67)		if (idx < m) ncur->lft = update(ncur->lft, ini, m, idx, x);
(67*\hash{A99E1}*67)		else ncur->rgt = update(ncur->rgt, m, fim, idx, x);
(67*\hash{2202E}*67)		ncur->val = (ncur->lft ? ncur->lft->val : T())
(67*\hash{710FD}*67)		          + (ncur->rgt ? ncur->rgt->val : T());
(67*\hash{68572}*67)		return ncur;
(67*\hash{CBB18}*67)	}
(67*\hash{C438A}*67)	T query(node *cur, lli ini, lli fim, lli l, lli r) {
(67*\hash{9C07E}*67)		if (!cur) return T();
(67*\hash{3CFDF}*67)		if (l <= ini && fim <= r) return cur->val;
(67*\hash{F6868}*67)		if (fim <= l || r <= ini) return T();
(67*\hash{776F1}*67)		lli m = (ini + fim)/2;
(67*\hash{7FFE8}*67)		return query(cur->lft, ini, m, l, r) + query(cur->rgt, m, fim, l, r);
(67*\hash{CBB18}*67)	}
(67*\hash{6731E}*67)public:
(67*\hash{55775}*67)	persistent_seg(lli n, int reserve = 20) : n (n), sz (0), nxt (reserve) {
(67*\hash{96F55}*67)		saves.push_back(allocate());
(67*\hash{CBB18}*67)	}
(67*\hash{CCD3B}*67)	~persistent_seg() {
(67*\hash{763EE}*67)		for (node *pt: blocks)
(67*\hash{FFEDA}*67)			delete[] pt;
(67*\hash{CBB18}*67)	}
(67*\hash{FCB31}*67)	int update(lli idx, T x, int s) {
(67*\hash{A1924}*67)		saves.push_back(update(saves[s], 0, n, idx, x));
(67*\hash{9D8C0}*67)		return saves.size() - 1;
(67*\hash{CBB18}*67)	}
(67*\hash{86CFC}*67)	int update(lli idx, T x) { return update(idx, x, saves.size() - 1); }
(67*\hash{2907B}*67)	T query(lli l, lli r, int s) {
(67*\hash{0A12F}*67)		return query(saves[s], 0, n, l, r);
(67*\hash{CBB18}*67)	}
(67*\hash{D8400}*67)	T query(lli l, lli r) { return query(l, r, saves.size() - 1); }
(67*\hash{2145C}*67)};
\end{lstlisting}
