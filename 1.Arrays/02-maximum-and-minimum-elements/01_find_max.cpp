// 01 - Find the maximum: start from the first element, keep the larger one
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int findMax(const vector<int> &v) {
    int mx = v[0];                       // start from a real element
    for (int i = 1; i < (int)v.size(); i++)
        if (v[i] > mx) mx = v[i];
    return mx;
}

int main() {
    vector<int> v = {4, 9, 2, 7, 9};
    cout << findMax(v) << "\n";          // 9
}
