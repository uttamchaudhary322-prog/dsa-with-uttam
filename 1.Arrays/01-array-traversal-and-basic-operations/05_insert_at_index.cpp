// 05 - insert at an index: shift everything right, then place the value
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int a[8] = {10, 20, 30, 40, 50};
    int n = 5, pos = 2, value = 99;

    for (int i = n; i > pos; i--) a[i] = a[i - 1];   // shift right (start from the END)
    a[pos] = value;
    n++;
    for (int i = 0; i < n; i++) cout << a[i] << " ";   // 10 20 99 30 40 50
    cout << "\n";

    vector<int> v = {10, 20, 30, 40, 50};
    v.insert(v.begin() + 2, 99);                       // STL does the same shifting
    for (int x : v) cout << x << " ";                  // 10 20 99 30 40 50
    cout << "\n";
    return 0;
}
