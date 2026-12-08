// 08 - MISTAKE: summing into an int can overflow
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    vector<int> v = {INT_MAX, 1};
    long long sum = 0;                                  // use long long for sums
    for (int x : v) sum += x;
    cout << sum << "\n";                                // 2147483648
    cout << (sum > INT_MAX) << "\n";                    // 1: would NOT fit in int
    return 0;
}
