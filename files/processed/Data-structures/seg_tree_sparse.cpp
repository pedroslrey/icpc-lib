\begin{lstlisting}[language=C++,title={Hash: \texttt{5306D}}]
(67*\hash{67A10}*67)template<typename T>
(67*\hash{C92AE}*67)class sparse_seg {
(67*\hash{3C9EE}*67)	struct node {
(67*\hash{6813C}*67)		T val; node *lft, *rgt;
(67*\hash{5A0BC}*67)		node () : val (T()), lft (nullptr), rgt (nullptr) { }
(67*\hash{B98E8}*67)		~node() {
(67*\hash{470D4}*67)			if (lft) delete lft;
(67*\hash{7BD23}*67)			if (rgt) delete rgt;
(67*\hash{CBB18}*67)		}
(67*\hash{2145C}*67)	};
(67*\hash{B2115}*67)	node *root; lli n;
(67*\hash{D9861}*67)	node *update(node *cur, lli ini, lli fim, lli idx, T x) {
(67*\hash{1460E}*67)		if (!cur) cur = new node();
(67*\hash{BB213}*67)		if (ini == fim - 1) {
(67*\hash{D6C77}*67)			cur->val = x;
(67*\hash{75E9B}*67)			return cur;
(67*\hash{CBB18}*67)		}
(67*\hash{393B6}*67)		lli m = ini + (fim - ini)/2;
(67*\hash{76D34}*67)		if (idx < m) cur->lft = update(cur->lft, ini, m, idx, x);
(67*\hash{46036}*67)		else cur->rgt = update(cur->rgt, m, fim, idx, x);
(67*\hash{FF309}*67)		cur->val = (cur->lft ? cur->lft->val : T())
(67*\hash{A4742}*67)		         + (cur->rgt ? cur->rgt->val : T());
(67*\hash{75E9B}*67)		return cur;
(67*\hash{CBB18}*67)	}
(67*\hash{C438A}*67)	T query(node *cur, lli ini, lli fim, lli l, lli r) {
(67*\hash{9C07E}*67)		if (!cur) return T();
(67*\hash{3CFDF}*67)		if (l <= ini && fim <= r) return cur->val;
(67*\hash{F6868}*67)		if (fim <= l || r <= ini) return T();
(67*\hash{776F1}*67)		lli m = (ini + fim)/2;
(67*\hash{7FFE8}*67)		return query(cur->lft, ini, m, l, r) + query(cur->rgt, m, fim, l, r);
(67*\hash{CBB18}*67)	}
(67*\hash{6731E}*67)public:
(67*\hash{7CBC1}*67)	sparse_seg(lli n) : n (n) {
(67*\hash{7464C}*67)		root = new node();
(67*\hash{CBB18}*67)	}
(67*\hash{FF7F3}*67)	~sparse_seg() { delete root; }
(67*\hash{C4B25}*67)	void update(int idx, T x) { root = update(root, 0, n, idx, x); }
(67*\hash{FD8D8}*67)	T query(int l, int r) { return query(root, 0, n, l, r); }
(67*\hash{2145C}*67)};
\end{lstlisting}
