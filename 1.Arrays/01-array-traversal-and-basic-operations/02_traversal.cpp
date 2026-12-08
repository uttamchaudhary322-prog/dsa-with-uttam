// 02 - three ways to traverse: index loop, range-for, reverse
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {4, 8, 15, 16};

    for (int i = 0; i < (int)v.size(); i++) cout << v[i] << " ";    // index loop
    cout << "\n";

    for (int x : v) cout << x << " ";                               // range-for
    cout << "\n";

    for (int i = (int)v.size() - 1; i >= 0; i--) cout << v[i] << " ";   // reverse
    cout << "\n";

    for (int i = 0; i < (int)v.size(); i += 2) cout << v[i] << " ";     // every 2nd
    cout << "\n";
    return 0;
}
