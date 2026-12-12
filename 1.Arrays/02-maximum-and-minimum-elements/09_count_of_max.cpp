// 09 - How many times does the maximum appear? (two passes or one pass)
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    vector<int> v = {4, 9, 2, 7, 9};
    int mx = v[0], cnt = 1;
    for (int i = 1; i < (int)v.size(); i++) {
        if (v[i] > mx)       { mx = v[i]; cnt = 1; }   // new max: restart the count
        else if (v[i] == mx) cnt++;
    }
    cout << mx << " appears " << cnt << " times\n";    // 9 appears 2 times
}
