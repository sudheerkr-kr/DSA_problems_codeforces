#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        string cloud;
        cin >> cloud;
 
        if(n % 2 != 0) {
            cout << "NO" << endl;
            continue;
        }
 
        bool flaggg = false;
 
        for(int i = 1; i < n; i++) {
            if(cloud[i] == cloud[i-1]) {
                flaggg = true;
                break;
            }
        }
 
        if(flaggg) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
 
    return 0;
}