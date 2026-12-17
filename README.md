# Data Structures and Algorithms

A personal collection of C++ solutions to classic data structure and algorithm problems, organized by topic, plus one Python script.

Each file is a self-contained program: it implements the solution and has a `main()` that runs it on a hard-coded example and prints the result. There are no dependencies between files, no external libraries and no build system. Several files implement more than one approach to the same problem, with numbered functions such as `maxProfit`, `maxProfit2` and `maxProfit3`.

## Running a solution

You need `g++` with C++17 support. Many files include `<bits/stdc++.h>`, which is specific to GCC's standard library.

From the repository root:

```bash
mkdir -p build
g++ -std=c++17 trie/trie.cpp -o build/trie && ./build/trie
```

`build/` is ignored by Git. To try another input, edit the values in `main()` and recompile.

The Python script only needs Python 3:

```bash
python3 math-pattern-recursion/sort-col.py
```

Some problems appear in more than one directory, such as two sum in [`hashing`](hashing/two-sum.cpp) and [`two-pointer`](two-pointer/two-sum.cpp).

## Known issues

These files do not compile yet because of typos:

- [`dynamic-programming/largest-divisiblle-subset-array.cpp`](dynamic-programming/largest-divisiblle-subset-array.cpp)
- [`prefix-sum/find-largest-subarray-with-0-sum.cpp`](prefix-sum/find-largest-subarray-with-0-sum.cpp)
- [`sliding-window/subarray-m-odd.cpp`](sliding-window/subarray-m-odd.cpp)
