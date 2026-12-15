#include <bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin >> T;
    while (T--) {
        long long AAA, BBBEe;
        cin >> AAA >> BBBEe;
        if (AAA == BBBEe) {
            cout << -1 << endl;
            continue;
        }
        long long aa = AAA, bb = BBBEe, answer = 2000000000;
        long long limit = max(AAA, BBBEe);
        for (long long p = 2; p * p <= limit; p++) {
            int ca = 0, cb = 0;
            while (aa % p == 0) {
                ca++;
                aa /= p;
            }
            while (bb % p == 0) {
                cb++;
                bb /= p;
            }
            if (ca != cb) {
                long long val = 1;
                for (int i = 0; i <= min(ca, cb); i++)
                    val *= p;
                answer = min(answer, val);
            }
        }
        if (aa != bb) {
            if (aa > 1) answer = min(answer, aa);
            if (bb > 1) answer = min(answer, bb);
        }
        cout << answer << endl;
    }
    return 0;
}