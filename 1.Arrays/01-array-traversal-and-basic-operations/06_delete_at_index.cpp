// 06 - delete at an index: shift everything left over the gap
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int n = 5, pos = 1;

    for (int i = pos; i < n - 1; i++) a[i] = a[i + 1];   // shift left (start from the GAP)
    n--;
    for (int i = 0; i < n; i++) cout << a[i] << " ";     // 10 30 40 50
    cout << "\n";

    vector<int> v = {10, 20, 30, 40, 50};
    v.erase(v.begin() + 1);
    for (int x : v) cout << x << " ";                    // 10 30 40 50
    cout << "\n";
    return 0;
}
