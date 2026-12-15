#include <bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin >> T;
    while (T--) {
        long long asdfg, lkjh, sum = 0;
        cin >> asdfg >> lkjh;
        vector<long long> a(asdfg);
        for (int i = 0; i < asdfg; i++) {
            cin >> a[i];
            sum += a[i];
        }
        if (asdfg == 1) {
            cout << sum << endl;
            continue;
        }
        long long x = asdfg - 1, y = lkjh;
        while (y != 0) {
            long long temp = y;
            y = x % y;
            x = temp;
        }
        long long ans = asdfg * (lkjh - 1) - sum;
        ans %= x;
        cout << asdfg * (lkjh - 1) - ans << endl;
    }
    return 0;
}