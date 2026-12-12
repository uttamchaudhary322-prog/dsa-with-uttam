// 05 - Second largest distinct value in one pass
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    vector<int> v = {4, 9, 2, 7, 9};
    long long first = LLONG_MIN, second = LLONG_MIN;
    for (int x : v) {
        if (x > first)               { second = first; first = x; }
        else if (x < first && x > second) second = x;   // skip duplicates of the max
    }
    if (second == LLONG_MIN) cout << "none\n";
    else cout << second << "\n";         // 7
}
