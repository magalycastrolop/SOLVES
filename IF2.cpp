#include <bits/stdc++.h>

using ll = long long; // bueno XD

using namespace std;
void s() {
    ll x, k;
    cin >> x >> k;
    vector<ll> fibo(50);
    // 0, x, x, 2x, 3x, ...
    // x, x, 2x, 3x, 5x...
    // 1, 1, 2, 3...
    // x, 2x, 3x, 5x...
    fibo[0] = x;
    fibo[1] = x; //primer iteracion
    if (x >= k) {
        cout << 1 << '\n';
        return;
    }
    for (int i = 2; 0 < 1; i++) {
        fibo[i] = fibo[i - 1] + fibo[i - 2]; // fibo[i] >= K
        if(fibo[i] >= k) {
            cout << i << '\n';
            return;
        }
    }
}

int main() {
    //Aqui va el for by Gxlois?
    //Hay que conseguirle ligue a Miguel y Alexis SI
    int q;
    cin >> q;
    for (int i = 0; i < q; i++) {
        s();
    }
    return 0;
}
