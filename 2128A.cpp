#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long c;
        cin >> n >> c;

        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        sort(a.begin(), a.end()); // ordenar bolsas por peso

        int answer = n; // peor caso: todas cuestan
        for (int i = 0; i < n; i++) {
            // Si a[i] * 2^k <= c, podemos destruir gratis hasta aquí
            // pero como no vamos a simular, simplemente asumimos:
            // los primeros (i+1) se pueden destruir gratis
            // y los demás costarán
            if (a[i] <= c) {
                answer = min(answer, n - (i + 1));
            }
        }

        cout << answer << "\n";
    }

    return 0;
}