#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long asdfg;
        cin >> asdfg;
        long long x = asdfg - 1;
        if (x % 4 == 0) {}
        else if (x % 4 == 1) x = 1;
        else if (x % 4 == 2) x++;
        else x = 0;
        if (x == asdfg) cout << 0 << endl;
        else if (x == 0) cout << 1 << endl;
        else cout << 2 << endl;
    }
    return 0;
}