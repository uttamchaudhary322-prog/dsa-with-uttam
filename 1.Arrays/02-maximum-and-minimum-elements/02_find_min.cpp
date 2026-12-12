// 02 - Find the minimum: same idea, opposite comparison
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int findMin(const vector<int> &v) {
    int mn = v[0];
    for (int i = 1; i < (int)v.size(); i++)
        if (v[i] < mn) mn = v[i];
    return mn;
}

int main() {
    vector<int> v = {4, 9, 2, 7, 9};
    cout << findMin(v) << "\n";          // 2
}
