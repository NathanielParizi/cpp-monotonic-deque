# Monotonic deque in C++

Remove expired indices at the front and dominated candidates at the back. Each remaining front gives the window maximum or minimum.

## Big O complexity

O(n) total time and O(k) auxiliary space for width k; each index enters once and leaves at most once.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
3
3
5
```
