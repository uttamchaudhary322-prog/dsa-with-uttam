// 10 - LeetCode 1480: Running Sum of 1d Array   (traversal + update, O(n))
#include <iostream>
#include <vector>
using namespace std;

vector<int> runningSum(vector<int> nums) {
    for (int i = 1; i < (int)nums.size(); i++) nums[i] += nums[i - 1];
    return nums;
}

int main() {
    for (int x : runningSum({1, 2, 3, 4})) cout << x << " ";   // 1 3 6 10
    cout << "\n";
    for (int x : runningSum({3, 1, 2, 10, 1})) cout << x << " ";   // 3 4 6 16 17
    cout << "\n";
    return 0;
}
