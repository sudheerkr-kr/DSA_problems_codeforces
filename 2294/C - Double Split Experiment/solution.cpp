#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<long long> peee(n + 1, 0);
 
        for (int i = 1; i <= n; i++) {
            long long axe;
            cin >> axe;
            peee[i] = peee[i - 1] + axe;
        }
 
        long long ss = peee[n];
        map<long long, long long> mp;
 
        for (int j = 2; j < n; j++) {
            mp[peee[j]]++;
        }
 
        long long ans = 0;
 
        for (int i = 1; i <= n - 2; i++) {
            long long axe = peee[i];
 
            if (axe == -1 && ss == -1) {
                ans += n - i - 1;
            }
            else if (axe != -1) {
                long long num = axe * (ss + 1);
                long long den = axe + 1;
 
                if (num % den == 0) {
                    long long y = num / den;
                    ans += mp[y];
                }
            }
 
            mp[peee[i + 1]]--;
 
            if (mp[peee[i + 1]] == 0) {
                mp.erase(peee[i + 1]);
            }
        }
 
        cout << ans << endl;
    }
 
    return 0;
}