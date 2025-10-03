#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<vector<int>> pref(n + 1, vector<int>(n + 1, 0));

    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            char ch;
            cin >> ch;
            int val = (ch == '*'); 
            pref[i][j] = val + pref[i - 1][j] + pref[i][j - 1] - pref[i - 1][j - 1];
        }
    }

    while (q--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d; 
        int ans = pref[c][d] - pref[a - 1][d] - pref[c][b - 1] + pref[a - 1][b - 1];
        cout << ans << '\n';
    }

    return 0;
}
