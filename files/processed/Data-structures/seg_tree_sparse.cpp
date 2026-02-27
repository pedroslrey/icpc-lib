\begin{lstlisting}[language=C++,title={Hash: \texttt{5306D}}]
(*\hash{67A10}*)template<typename T>
(*\hash{C92AE}*)class sparse_seg {
(*\hash{3C9EE}*)	struct node {
(*\hash{6813C}*)		T val; node *lft, *rgt;
(*\hash{D41D8}*)
(*\hash{5A0BC}*)		node () : val (T()), lft (nullptr), rgt (nullptr) { }
(*\hash{B98E8}*)		~node() {
(*\hash{470D4}*)			if (lft) delete lft;
(*\hash{7BD23}*)			if (rgt) delete rgt;
(*\hash{CBB18}*)		}
(*\hash{2145C}*)	};
(*\hash{D41D8}*)
(*\hash{B2115}*)	node *root; lli n;
(*\hash{D41D8}*)
(*\hash{D9861}*)	node *update(node *cur, lli ini, lli fim, lli idx, T x) {
(*\hash{1460E}*)		if (!cur) cur = new node();
(*\hash{BB213}*)		if (ini == fim - 1) {
(*\hash{D6C77}*)			cur->val = x;
(*\hash{75E9B}*)			return cur;
(*\hash{CBB18}*)		}
(*\hash{D41D8}*)
(*\hash{393B6}*)		lli m = ini + (fim - ini)/2;
(*\hash{76D34}*)		if (idx < m) cur->lft = update(cur->lft, ini, m, idx, x);
(*\hash{46036}*)		else cur->rgt = update(cur->rgt, m, fim, idx, x);
(*\hash{D41D8}*)
(*\hash{FF309}*)		cur->val = (cur->lft ? cur->lft->val : T())
(*\hash{A4742}*)		         + (cur->rgt ? cur->rgt->val : T());
(*\hash{75E9B}*)		return cur;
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
(*\hash{7CBC1}*)	sparse_seg(lli n) : n (n) {
(*\hash{7464C}*)		root = new node();
(*\hash{CBB18}*)	}
(*\hash{D41D8}*)
(*\hash{FF7F3}*)	~sparse_seg() { delete root; }
(*\hash{D41D8}*)
(*\hash{C4B25}*)	void update(int idx, T x) { root = update(root, 0, n, idx, x); }
(*\hash{FD8D8}*)	T query(int l, int r) { return query(root, 0, n, l, r); }
(*\hash{2145C}*)};
\end{lstlisting}
