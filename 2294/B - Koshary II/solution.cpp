#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        long long x, k;
        cin >> x >> k;
 
        long long miin = k + k / 2;
        long long maax = 2 * k + (k + 1) / 2;
 
        if (x >= miin && x <= maax)
            cout << "YES"<<endl;
        else
            cout << "NO"<<endl;
    }
 
    return 0;
}