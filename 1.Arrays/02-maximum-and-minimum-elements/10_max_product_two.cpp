// 10 - LeetCode 1464: Maximum Product of Two Elements -> (largest-1) * (second largest-1)
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int maxProduct(vector<int> &nums) {
    int a = 0, b = 0;                    // values are >= 1, so 0 is a safe start here
    for (int x : nums) {
        if (x > a)      { b = a; a = x; }
        else if (x > b) b = x;
    }
    return (a - 1) * (b - 1);
}

int main() {
    vector<int> v1 = {3, 4, 5, 2}, v2 = {1, 5, 4, 5};
    cout << maxProduct(v1) << " " << maxProduct(v2) << "\n";   // 12 16
}
