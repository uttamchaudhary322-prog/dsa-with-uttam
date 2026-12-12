// 08 - Guard against an empty array before reading v[0]
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <climits>
using namespace std;

// returns false when there is no maximum
bool tryMax(const vector<int> &v, int &out) {
    if (v.empty()) return false;
    out = *max_element(v.begin(), v.end());
    return true;
}

int main() {
    vector<int> empty;
    vector<int> v = {3, 8, 1};
    int m;
    cout << (tryMax(empty, m) ? to_string(m) : string("no max")) << "\n";   // no max
    cout << (tryMax(v, m) ? to_string(m) : string("no max")) << "\n";       // 8
}
