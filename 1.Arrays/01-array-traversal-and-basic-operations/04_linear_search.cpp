// 04 - linear search: first index of a value, or -1
#include <iostream>
#include <vector>
using namespace std;

int findIndex(const vector<int> &v, int target) {
    for (int i = 0; i < (int)v.size(); i++)
        if (v[i] == target) return i;       // stop at the first match
    return -1;                              // not found
}

int main() {
    vector<int> v = {7, 3, 9, 3, 1};
    cout << findIndex(v, 3) << "\n";        // 1 (first 3)
    cout << findIndex(v, 8) << "\n";        // -1
    cout << findIndex({}, 5) << "\n";       // -1 (empty array is fine)
    return 0;
}
