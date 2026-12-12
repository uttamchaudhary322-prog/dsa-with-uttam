// 07 - MISTAKE: starting max at 0 breaks when every number is negative (hook example)
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    vector<int> v = {-5, -2, -9};

    int mx = 0;                                  // BUG: 0 is not in the array
    for (int x : v) if (x > mx) mx = x;
    cout << mx << "\n";                          // 0  (wrong! the max is -2)

    int a = v[0];                                // FIX 1: start from the first element
    for (int x : v) a = max(a, x);
    cout << a << "\n";                           // -2

    int b = INT_MIN;                             // FIX 2: start from INT_MIN
    for (int x : v) b = max(b, x);
    cout << b << "\n";                           // -2
}
