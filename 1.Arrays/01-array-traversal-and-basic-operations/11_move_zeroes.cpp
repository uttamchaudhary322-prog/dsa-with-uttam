// 11 - LeetCode 283: Move Zeroes   (in place, keep order, O(n) time, O(1) space)
#include <iostream>
#include <vector>
using namespace std;

void moveZeroes(vector<int> &nums) {
    int w = 0;                                          // next slot for a non-zero
    for (int i = 0; i < (int)nums.size(); i++)
        if (nums[i] != 0) nums[w++] = nums[i];
    while (w < (int)nums.size()) nums[w++] = 0;
}

int main() {
    vector<int> a = {0, 1, 0, 3, 12};
    moveZeroes(a);
    for (int x : a) cout << x << " ";                   // 1 3 12 0 0
    cout << "\n";
    vector<int> b = {0};
    moveZeroes(b);
    cout << b[0] << "\n";                               // 0
    return 0;
}
