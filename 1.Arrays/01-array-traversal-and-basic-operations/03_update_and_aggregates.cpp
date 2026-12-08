// 03 - update elements and compute sum / count / average in ONE pass
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {3, 8, 5, 10, 6};

    v[2] = 50;                              // update: O(1)
    for (int &x : v) x *= 2;                // update all (note the &)
    for (int x : v) cout << x << " ";       // 6 16 100 20 12
    cout << "\n";

    long long sum = 0;                      // long long avoids overflow
    int evens = 0;
    for (int x : v) { sum += x; if (x % 2 == 0) evens++; }
    cout << sum << " " << evens << "\n";    // 154 5
    cout << (double)sum / v.size() << "\n"; // 30.8
    return 0;
}
