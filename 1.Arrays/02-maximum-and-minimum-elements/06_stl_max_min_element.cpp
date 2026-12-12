// 06 - The STL way: max_element / min_element return ITERATORS
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    vector<int> v = {4, 9, 2, 7, 9};
    auto mx = max_element(v.begin(), v.end());
    auto mn = min_element(v.begin(), v.end());
    cout << *mx << " at " << (mx - v.begin()) << "\n";   // 9 at 1  (first max)
    cout << *mn << " at " << (mn - v.begin()) << "\n";   // 2 at 2
    auto both = minmax_element(v.begin(), v.end());
    cout << *both.first << " " << *both.second << "\n";  // 2 9
}
