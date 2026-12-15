#include <bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin >> T;
 
    while (T--) {
        int yi, x;
        cin >> yi >> x;
 
        vector<int> a(yi);
 
        for (int i = 0; i < yi; i++) {
            cin >> a[i];
        }
 
        for (int i = 0; i < yi; i++) {
 
            long long best = 0;
            for (int j = 0; j <= i + 1; j++) {
                int maxi = 0;
                long long sum = 0;
 
                for (int k = 0; k <= i + 1; k++) {
 
                    int val;
 
                    if (k == j) {
                        val = x;
                    }
                    else if (k < j) {
                        val = a[k];
                    }
                    else {
                        val = a[k - 1];
                    }
    maxi = max(maxi, val);
                    sum += maxi;
                }
                best = max(best, sum);
            }
 
            cout << best << " ";
        }
cout << endl;
    } return 0;
}