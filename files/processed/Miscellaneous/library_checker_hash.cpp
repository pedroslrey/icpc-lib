\begin{lstlisting}[language=C++,title={Hash: \texttt{96874}}]
(*\hash{D41D8}*)#!/bin/bash
(*\hash{FDC18}*)h() { cpp -dD -P -fpreprocessed 2>/dev/null | tr -d '[:space:]' | md5sum | cut -c-5 | tr a-z A-Z; }
(*\hash{012FF}*)echo "H:$(cat "$1" | h)" 
(*\hash{88C90}*)while IFS= read -r l || [ -n "$l" ]; do
(*\hash{954C0}*)    printf "%s => %s\n" "$(echo "$l" | h)" "$l"
(*\hash{652CE}*)done <"$1"
\end{lstlisting}
