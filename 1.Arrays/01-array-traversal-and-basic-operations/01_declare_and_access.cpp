// 01 - declare, index and size an array (indexes run 0 .. n-1)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int a[5] = {10, 20, 30, 40, 50};        // fixed-size array
    cout << a[0] << " " << a[4] << "\n";    // 10 50 (first and last)

    vector<int> v = {10, 20, 30, 40, 50};   // DSA default: vector
    cout << v.size() << "\n";               // 5
    cout << v.front() << " " << v.back() << "\n";   // 10 50
    cout << v[v.size() - 1] << "\n";        // 50 (last index is size - 1)
    return 0;
}
