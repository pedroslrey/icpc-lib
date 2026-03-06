#!/bin/bash
h() { cpp -dD -P -fpreprocessed 2>/dev/null | tr -d '[:space:]' | md5sum | cut -c-5 | tr a-z A-Z; }
echo "\begin{lstlisting}[language=C++,title={Hash: \texttt{$(cat "$1" | h)}}]"
while IFS= read -r l || [ -n "$l" ]; do
    [ -z "${l//[[:space:]]/}" ] || printf "(67*\\hash{%s}*67)%s\n" "$(echo "$l" | h)" "$l"
done <"$1"
echo "\end{lstlisting}"