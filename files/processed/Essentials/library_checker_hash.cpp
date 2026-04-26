\begin{lstlisting}[language=C++,title={Hash: \texttt{96874}}]
(67*\hash{FDC18}*67)h() { cpp -dD -P -fpreprocessed 2>/dev/null | tr -d '[:space:]' | md5sum | cut -c-5 | tr a-z A-Z; }
(67*\hash{012FF}*67)echo "H:$(cat "$1" | h)" 
(67*\hash{88C90}*67)while IFS= read -r l || [ -n "$l" ]; do
(67*\hash{954C0}*67)    printf "%s => %s\n" "$(echo "$l" | h)" "$l"
(67*\hash{652CE}*67)done <"$1"
\end{lstlisting}
