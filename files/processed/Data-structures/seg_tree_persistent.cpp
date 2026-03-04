\begin{lstlisting}[language=C++,title={Hash: \texttt{BC3E9}}]
(*\hash{67A10}*)template <typename T>
(*\hash{35F9E}*)class persistent_seg {
(*\hash{3C9EE}*)	struct node {
(*\hash{6813C}*)		T val; node *lft, *rgt;
(*\hash{5A0BC}*)		node () : val (T()), lft (nullptr), rgt (nullptr) { }
(*\hash{2145C}*)	};
(*\hash{D41D8}*)
(*\hash{8F225}*)	vector<node *> saves; lli n;
(*\hash{3A8C6}*)	node *memory; int sz, nxt;
(*\hash{77A2B}*)	vector<node *> blocks;
(*\hash{D41D8}*)
(*\hash{85657}*)	node *allocate() {
(*\hash{8A0F2}*)		if (sz == 0) {
(*\hash{98986}*)			blocks.push_back(memory = new node[nxt]);
(*\hash{D3B72}*)			sz = nxt;
(*\hash{957FA}*)			nxt <<= 1;
(*\hash{CBB18}*)		}
(*\hash{B0317}*)		--sz;
(*\hash{41FEC}*)		return memory++;
(*\hash{CBB18}*)	}
(*\hash{D41D8}*)
(*\hash{D9861}*)	node *update(node *cur, lli ini, lli fim, lli idx, T x) {
(*\hash{11BE6}*)		node *ncur = allocate();
(*\hash{15093}*)		if (cur) *ncur = *cur;
(*\hash{BB213}*)		if (ini == fim - 1) {
(*\hash{A745D}*)			ncur->val = x;
(*\hash{68572}*)			return ncur;
(*\hash{CBB18}*)		}
(*\hash{D41D8}*)
(*\hash{393B6}*)		lli m = ini + (fim - ini)/2;
(*\hash{24233}*)		if (idx < m) ncur->lft = update(ncur->lft, ini, m, idx, x);
(*\hash{A99E1}*)		else ncur->rgt = update(ncur->rgt, m, fim, idx, x);
(*\hash{2202E}*)		ncur->val = (ncur->lft ? ncur->lft->val : T())
(*\hash{710FD}*)		          + (ncur->rgt ? ncur->rgt->val : T());
(*\hash{D41D8}*)
(*\hash{68572}*)		return ncur;
(*\hash{CBB18}*)	}
(*\hash{D41D8}*)
(*\hash{C438A}*)	T query(node *cur, lli ini, lli fim, lli l, lli r) {
(*\hash{9C07E}*)		if (!cur) return T();
(*\hash{3CFDF}*)		if (l <= ini && fim <= r) return cur->val;
(*\hash{F6868}*)		if (fim <= l || r <= ini) return T();
(*\hash{D41D8}*)
(*\hash{776F1}*)		lli m = (ini + fim)/2;
(*\hash{7FFE8}*)		return query(cur->lft, ini, m, l, r) + query(cur->rgt, m, fim, l, r);
(*\hash{CBB18}*)	}
(*\hash{D41D8}*)
(*\hash{6731E}*)public:
(*\hash{55775}*)	persistent_seg(lli n, int reserve = 20) : n (n), sz (0), nxt (reserve) {
(*\hash{96F55}*)		saves.push_back(allocate());
(*\hash{CBB18}*)	}
(*\hash{CCD3B}*)	~persistent_seg() {
(*\hash{763EE}*)		for (node *pt: blocks)
(*\hash{FFEDA}*)			delete[] pt;
(*\hash{CBB18}*)	}
(*\hash{D41D8}*)
(*\hash{FCB31}*)	int update(lli idx, T x, int s) {
(*\hash{A1924}*)		saves.push_back(update(saves[s], 0, n, idx, x));
(*\hash{9D8C0}*)		return saves.size() - 1;
(*\hash{CBB18}*)	}
(*\hash{86CFC}*)	int update(lli idx, T x) { return update(idx, x, saves.size() - 1); }
(*\hash{D41D8}*)
(*\hash{2907B}*)	T query(lli l, lli r, int s) {
(*\hash{0A12F}*)		return query(saves[s], 0, n, l, r);
(*\hash{CBB18}*)	}
(*\hash{D8400}*)	T query(lli l, lli r) { return query(l, r, saves.size() - 1); }
(*\hash{2145C}*)};
\end{lstlisting}
