# 02. Maximum and Minimum Elements

**Series:** DSA - Arrays  
**Post:** 2  
**Level:** Beginner  
**Language:** C++

## What you will learn

- Finding the maximum and minimum with one loop.
- Why the starting value matters (and why `0` is a trap).
- Max and min together in a single pass.
- The index of the max, and what happens with duplicates.
- Second largest and third largest without sorting.
- `max_element`, `min_element` and `minmax_element`.
- Edge cases: empty array, one element, all negative, duplicates.

## 1. The idea

Keep a "best so far" value. Look at each element once. If it beats the best, replace it.

```cpp
int mx = v[0];                        // start from a real element
for (int i = 1; i < (int)v.size(); i++)
    if (v[i] > mx) mx = v[i];
```

Minimum is the same with `<`. Time **O(n)**, extra space **O(1)**.

## 2. Pick the starting value carefully

```cpp
vector<int> v = {-5, -2, -9};
int mx = 0;                           // BUG: 0 is not in the array
for (int x : v) if (x > mx) mx = x;   // prints 0, the real max is -2
```

Two safe choices:

- Start from `v[0]` (needs a non-empty array).
- Start from `INT_MIN` for max (and `INT_MAX` for min).

## 3. Max and min in one pass

```cpp
int mn = v[0], mx = v[0];
for (int x : v) { mn = min(mn, x); mx = max(mx, x); }
```

One loop, not two. Same O(n), half the passes.

## 4. The index of the maximum

Store the **index**, not the value. You can always get the value from the index.

```cpp
int mxIdx = 0;
for (int i = 1; i < (int)v.size(); i++)
    if (v[i] > v[mxIdx]) mxIdx = i;
```

With duplicates, `>` keeps the **first** maximum. Use `>=` to get the last one.

## 5. Second (and third) largest

Track the top values while you loop. No sorting needed.

```cpp
long long first = LLONG_MIN, second = LLONG_MIN;
for (int x : v) {
    if (x > first)                    { second = first; first = x; }
    else if (x < first && x > second) second = x;   // ignore duplicates of the max
}
```

## 6. The STL way

```cpp
auto mx = max_element(v.begin(), v.end());   // iterator, not a value
cout << *mx << " at " << (mx - v.begin());
auto both = minmax_element(v.begin(), v.end());
```

Both return an **iterator**. Use `*` to read the value. Never use them on an empty vector.

## Complexity

| Task | Time | Extra space |
| --- | --- | --- |
| Max or min | O(n) | O(1) |
| Max and min together | O(n) | O(1) |
| Index of max | O(n) | O(1) |
| Second largest | O(n) | O(1) |
| Sort then pick | O(n log n) | depends |

## Edge cases

| Case | What to do |
| --- | --- |
| Empty array | Check `empty()` first. `v[0]` is undefined |
| One element | It is both the max and the min |
| All negative | Do not start at `0` |
| Duplicates of the max | Decide: first index, last index, or count |
| Second largest does not exist | All equal or one element: return "none" |

## Common mistakes

| Mistake | Fix |
| --- | --- |
| `int mx = 0;` | Start from `v[0]` or `INT_MIN` |
| `*max_element(v.begin(), v.end())` on empty | Check `empty()` |
| `cout << max_element(...)` | Add the `*` |
| Second largest counts the max twice | Use `x < first` |
| Sorting just to get the max | One loop is O(n), sorting is O(n log n) |
| `INT_MIN - 1` or `-x` of `INT_MIN` | Overflow. Use `long long` |

## Programs in this folder

| File | What it shows |
| --- | --- |
| `01_find_max.cpp` | Maximum with one loop |
| `02_find_min.cpp` | Minimum |
| `03_max_and_index.cpp` | Max and its index |
| `04_one_pass_min_max.cpp` | Min and max in one pass |
| `05_second_largest.cpp` | Second largest distinct value |
| `06_stl_max_min_element.cpp` | `max_element`, `min_element`, `minmax_element` |
| `07_zero_start_bug.cpp` | The `int mx = 0` bug and two fixes |
| `08_empty_array_guard.cpp` | Safe max on an empty array |
| `09_count_of_max.cpp` | How many times the max appears |
| `10_max_product_two.cpp` | LeetCode 1464 |
| `11_third_maximum.cpp` | LeetCode 414 |

Compile any file with `g++ -std=c++17 file.cpp -o out && ./out`.

## Practice on LeetCode

- [1464. Maximum Product of Two Elements in an Array](https://leetcode.com/problems/maximum-product-of-two-elements-in-an-array/)
- [414. Third Maximum Number](https://leetcode.com/problems/third-maximum-number/)
- [1672. Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/)
- [747. Largest Number At Least Twice of Others](https://leetcode.com/problems/largest-number-at-least-twice-of-others/)
- [485. Max Consecutive Ones](https://leetcode.com/problems/max-consecutive-ones/)
- [1913. Maximum Product Difference Between Two Pairs](https://leetcode.com/problems/maximum-product-difference-between-two-pairs/)

More exercises are in [`practice.md`](practice.md).
