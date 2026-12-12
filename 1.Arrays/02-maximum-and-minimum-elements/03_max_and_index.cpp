// 03 - Maximum AND its index (first occurrence wins because we use >, not >=)
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    vector<int> v = {4, 9, 2, 7, 9};
    int mxIdx = 0;
    for (int i = 1; i < (int)v.size(); i++)
        if (v[i] > v[mxIdx]) mxIdx = i;
    cout << "max = " << v[mxIdx] << " at index " << mxIdx << "\n";   // max = 9 at index 1
}
