// 04 - Minimum and maximum together in ONE pass: O(n) time, O(1) space
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    vector<int> v = {4, 9, -2, 7, 9};
    int mn = v[0], mx = v[0];
    for (int x : v) {
        mn = min(mn, x);
        mx = max(mx, x);
    }
    cout << mn << " " << mx << "\n";     // -2 9
}
