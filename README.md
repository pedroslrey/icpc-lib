# icpc-lib

Collection of algorithms/pieces of code put toghether for ICPC style contests.

**Usage**

First, compile `main.cpp` using:
```g++ main.cpp -o main```
`main` can be used with the following flags:
- `-A <section>` adds a section named `<section>`
- `-R <section>` removes the section named `<section>`
- `-a <section> <name>` adds a file with the name `<name>` to the section `<section>`
- `-r <section> <name>` removes the file with the name `<name>` from the section `<section>`
- `-s` prints current files
- `-g` generates `.tex` file

**Internal Files**

All the code is contained inside the `/files/` directory, and all the files added to the final printed version are listed in `/files/list.txt`. Aditional text is contained in '/files/preface.tex'.