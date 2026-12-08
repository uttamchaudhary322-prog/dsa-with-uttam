# Practice: Array Traversal and Basic Operations

## Exercise 1 - Print forward and backward
Read `n` numbers. Print them in order, then in reverse order.

## Exercise 2 - Sum and average
Read `n` numbers. Print the sum (use `long long`) and the average with 2 decimals.

## Exercise 3 - Count
Count how many numbers are even, how many are negative, and how many are greater than the average.

## Exercise 4 - Linear search
Read `n` numbers and a target. Print the first index of the target, or `-1`.

## Exercise 5 - All positions
Print every index where the target appears (or `none`).

## Exercise 6 - Insert
Read an array, a position and a value. Insert the value and print the new array. Do it once by shifting manually and once with `insert`.

## Exercise 7 - Delete
Read an array and a position. Delete that element and print the new array.

## Exercise 8 - Spot the bug
Why does a `2` survive? Fix it three ways.
```cpp
vector<int> v = {1, 2, 2, 3};
for (int i = 0; i < (int)v.size(); i++)
    if (v[i] == 2) v.erase(v.begin() + i);
```

## Exercise 9 - Edge cases
List the test cases you would try for `findIndex` (empty, one element, first, last, missing, duplicates).

## Exercise 10 - Challenge
Solve LeetCode **283. Move Zeroes** in place with O(n) time and O(1) extra space.
