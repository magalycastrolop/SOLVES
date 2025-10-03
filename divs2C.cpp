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
        bool ta = false;
        for (int i = 0; i < n; ++i) {
            if (a[i] == toti) {
                ta = true;
                break;
            }
        }

        if (ta) {
            int count = 0;
            for (int i = 0; i < n; ++i) {
                if (a[i] == toti) {
                    count++;
                }
            }
            cout << n - count << '\n';
        } else {
       
            int min_steps = n; 

            for (int i = 0; i < n; ++i) {
                int current_gcd = a[i];
                if (current_gcd == toti) {
                    min_steps = 0;
                    break;
                }
                for (int j = i + 1; j < n; ++j) {
                    current_gcd = gcd(current_gcd, a[j]);
                    if (current_gcd == toti) {
                        min_steps = min(min_steps, j - i);
                        break;
                    }
                }
            }

            // Total de operaciones: min_steps + (n - 1)
            cout << min_steps + (n - 1) << '\n';
        }
    }
    return 0;
}