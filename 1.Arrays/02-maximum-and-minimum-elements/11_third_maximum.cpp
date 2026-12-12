// 11 - LeetCode 414: Third Maximum Number (distinct values; return the max if fewer than 3)
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int thirdMax(vector<int> &nums) {
    long long a = LLONG_MIN, b = LLONG_MIN, c = LLONG_MIN;
    for (int x : nums) {
        if (x == a || x == b || x == c) continue;      // distinct values only
        if (x > a)      { c = b; b = a; a = x; }
        else if (x > b) { c = b; b = x; }
        else if (x > c) c = x;
    }
    return c == LLONG_MIN ? (int)a : (int)c;
}

int main() {
    vector<int> v1 = {3, 2, 1}, v2 = {1, 2}, v3 = {2, 2, 3, 1};
    cout << thirdMax(v1) << " " << thirdMax(v2) << " " << thirdMax(v3) << "\n";   // 1 2 1
}
