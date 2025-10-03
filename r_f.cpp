#include<bits/stdc++.h>
using namespace std;
#define ll long long 

void calculito() {
    ll m, a, b, c;
    cin >> m >> a >> b >> c;

    ll x = min(m, a);
    ll z = min(m, b); 

 
    ll li = (m - x) + (m - z);
    ll y = min(c, li);

    cout << x + z + y << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        calculito();
    }
}
