# 01. Array Traversal and Basic Operations

**Series:** DSA - Arrays  
**Post:** 1  
**Level:** Beginner  
**Language:** C++

## What you will learn

- How an array is stored and why access by index is O(1).
- Three ways to traverse an array.
- Updating elements and computing sum / count in a single pass.
- Linear search.
- Inserting and deleting at an index, and why both are O(n).
- Edge cases and the mistakes that break array code.

## 1. What is an array?

An array is a block of elements stored **next to each other** in memory. Indexes run from `0` to `n - 1`.

```cpp
vector<int> v = {10, 20, 30, 40, 50};
v[0];             // 10 (first)
v[v.size() - 1];  // 50 (last)
```

Because the elements are contiguous, the address of `v[i]` is `start + i * sizeof(element)`. The computer jumps straight there, so **access is O(1)**.

## 2. Traversal

Visiting every element once is **O(n)**.

```cpp
for (int i = 0; i < (int)v.size(); i++) cout << v[i];   // index loop (need i?)
for (int x : v) cout << x;                              // range-for (just values)
for (int i = (int)v.size() - 1; i >= 0; i--) ...        // reverse
```

Use `for (int &x : v)` (with `&`) when you want to change elements.

## 3. Update, sum and count

```cpp
long long sum = 0;
int evens = 0;
for (int x : v) { sum += x; if (x % 2 == 0) evens++; }
```

One pass is enough. Use `long long` for sums so large values do not overflow.

## 4. Linear search

```cpp
int findIndex(const vector<int> &v, int target) {
    for (int i = 0; i < (int)v.size(); i++)
        if (v[i] == target) return i;
    return -1;
}
```

Time O(n), space O(1). It works on unsorted data.

## 5. Insert at an index

Everything from `pos` onward moves **one step right**. Start from the **end**, or you overwrite values.

```cpp
for (int i = n; i > pos; i--) a[i] = a[i - 1];
a[pos] = value;
n++;
```

STL: `v.insert(v.begin() + pos, value);` - O(n).

## 6. Delete at an index

Everything after `pos` moves **one step left**. Start from the **gap**.

```cpp
for (int i = pos; i < n - 1; i++) a[i] = a[i + 1];
n--;
```

STL: `v.erase(v.begin() + pos);` - O(n).

## Complexity summary

| Operation | Time |
|---|---|
| Access `v[i]` | O(1) |
| Update `v[i] = x` | O(1) |
| Traverse | O(n) |
| Linear search | O(n) |
| Insert / delete at an index | O(n) |
| `push_back` (amortized) | O(1) |

## Edge cases to test

- Empty array (size 0): loops must not run, never read `v[0]`.
- One element.
- Target at the first / last position, or missing.
- Duplicates (first match or all matches?).
- Insert at the start, at the end; delete the last element.

## Common mistakes

| Mistake | Fix |
|---|---|
| `i <= v.size()` (off by one) | `i < v.size()` |
| Erasing while looping forward skips the next element | loop backwards, do not advance after erase, or `erase(remove(...))` |
| Summing into `int` | `long long sum` |
| `sizeof(arr)` inside a function | pass the size `n` or use `vector` |
| Shifting in the wrong direction when inserting | start from the end |
| `v.size() - 1` on an empty vector (unsigned wrap-around) | check `empty()` first |

## Programs in this post

| File | What it shows |
|---|---|
| `01_declare_and_access.cpp` | indexes, size, first / last |
| `02_traversal.cpp` | index, range-for, reverse, step |
| `03_update_and_aggregates.cpp` | update, sum, count, average |
| `04_linear_search.cpp` | find first index or -1 |
| `05_insert_at_index.cpp` | shift right (manual and STL) |
| `06_delete_at_index.cpp` | shift left (manual and STL) |
| `07_erase_while_looping_bug.cpp` | the bug and three fixes |
| `08_sum_overflow.cpp` | `int` vs `long long` sum |
| `09_array_in_function.cpp` | array decay, pass the size |
| `10_running_sum.cpp` | LeetCode 1480 |
| `11_move_zeroes.cpp` | LeetCode 283 |

Compile any file with `g++ -std=c++17 file.cpp -o out && ./out`.

## LeetCode practice

- [1480. Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/)
- [1929. Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/)
- [1672. Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/)
- [485. Max Consecutive Ones](https://leetcode.com/problems/max-consecutive-ones/)
- [283. Move Zeroes](https://leetcode.com/problems/move-zeroes/)
- [26. Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)
