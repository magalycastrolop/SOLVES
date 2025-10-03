#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        int toti = a[0];
        for (int i = 1; i < n; ++i) {
            toti = gcd(toti, a[i]);
        }

        int count = 0;
        for (int i = 0; i < n; ++i) {
            if (a[i] == toti) {
                count++;
            }
        }

        if (count > 0) {
            cout << n - count << '\n';
        } else {
            int mino = n;
            for (int i = 0; i < n; ++i) {
                int curre = a[i];
                for (int j = i + 1; j < n; ++j) {
                    curre = gcd(curre, a[j]);
                    if (curre == toti) {
                        mino = min(mino, j - i);
                        break;
                    }
                }
            }
            cout << mino + (n - 1) << '\n';
        }
    }
    return 0;
}