// 09 - MISTAKE: an array decays to a pointer inside a function; pass the size
// (the compiler warning on line 5 is intentional: it is exactly the bug this file demonstrates)
#include <iostream>
using namespace std;

int sizeInside(int a[]) { return sizeof(a) == sizeof(int *); }   // a is just a pointer here

int sum(const int a[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++) s += a[i];
    return s;
}

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    cout << sizeof(a) / sizeof(a[0]) << "\n";           // 5 (real size, only in the same scope)
    cout << sizeInside(a) << "\n";                      // 1 (inside the function: pointer size)
    cout << sum(a, 5) << "\n";                          // 15 (so pass n explicitly)
    return 0;
}
