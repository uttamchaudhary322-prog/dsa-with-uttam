// 07 - MISTAKE: erasing while looping forward skips the next element (hook example)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void print(const vector<int> &v) { for (int x : v) cout << x << " "; cout << "\n"; }

int main() {
    vector<int> v = {1, 2, 2, 3};
    for (int i = 0; i < (int)v.size(); i++)
        if (v[i] == 2) v.erase(v.begin() + i);          // BUG: next element slides into i
    print(v);                                           // 1 2 3  (one 2 survived!)

    vector<int> a = {1, 2, 2, 3};                       // FIX 1: loop backwards
    for (int i = (int)a.size() - 1; i >= 0; i--)
        if (a[i] == 2) a.erase(a.begin() + i);
    print(a);                                           // 1 3

    vector<int> b = {1, 2, 2, 3};                       // FIX 2: do not advance after erase
    for (int i = 0; i < (int)b.size();) {
        if (b[i] == 2) b.erase(b.begin() + i);
        else i++;
    }
    print(b);                                           // 1 3

    vector<int> c = {1, 2, 2, 3};                       // FIX 3: erase-remove idiom (O(n))
    c.erase(remove(c.begin(), c.end(), 2), c.end());
    print(c);                                           // 1 3
    return 0;
}
