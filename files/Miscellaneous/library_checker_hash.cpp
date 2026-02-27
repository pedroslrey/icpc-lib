h() { cpp -dD -P -fpreprocessed 2>/dev/null | tr -d '[:space:]' | md5sum | cut -c-5 | tr a-z A-Z; }
echo "H:$(cat "$1" | h)" 
while IFS= read -r l || [ -n "$l" ]; do
    printf "%s => %s\n" "$(echo "$l" | h)" "$l"
done <"$1"