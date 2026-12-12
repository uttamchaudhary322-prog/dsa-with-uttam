# Practice: Maximum and Minimum Elements

## Exercise 1 - Max and min
Read `n` numbers. Print the maximum and the minimum.

## Exercise 2 - Positions
Print the index of the first maximum and the index of the last maximum.

## Exercise 3 - Range
Print `max - min`. Use `long long` so that it cannot overflow.

## Exercise 4 - Count
Print how many times the maximum appears, and how many times the minimum appears.

## Exercise 5 - Second smallest
Print the second smallest distinct value, or `none`.

## Exercise 6 - Spot the bug
Why does this print `0`? Fix it two ways.
```cpp
vector<int> v = {-5, -2, -9};
int mx = 0;
for (int x : v) if (x > mx) mx = x;
cout << mx;
```

## Exercise 7 - STL
Solve Exercise 1 with `minmax_element`. Print the values and their indexes.

## Exercise 8 - Edge cases
List the test cases for `findMax` (empty, one element, all equal, all negative, max at the start, max at the end).

## Exercise 9 - Challenge
Solve LeetCode **414. Third Maximum Number** in O(n) with O(1) extra space.

## Exercise 10 - Challenge
Solve LeetCode **1464. Maximum Product of Two Elements** without sorting.
