#include<bits/stdc++.h>
#define ll long long 
using namespace std;

const int maxn = 1002;

int n;
int pint[maxn][maxn];
bool visitado[maxn][maxn];
int r[maxn * maxn];

int x, y, orientacion, giro, m = 0;

void paso() {
    if (orientacion == 0) x--;
    if (orientacion == 1) y++;
    if (orientacion == 2) x++;
    if (orientacion == 3) y--;
}

void avanzar() {
    visitado[x][y] = 1;
    r[++m] = pint[x][y];
    paso();
    if (x < 1 || x > n || y < 1 || y > n || visitado[x][y]) {
        if (orientacion == 0) x++;
        if (orientacion == 1) y--;
        if (orientacion == 2) x--;
        if (orientacion == 3) y++;
        if (giro == 0) {
            orientacion++;
            if (orientacion == 4) orientacion = 0;
        } else {
            orientacion--;
            if (orientacion == -1) orientacion = 3;
        }
        paso();
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> pint[i][j];

    tuple<int, int, int, int> inicio[8];
    inicio[0] = {1, 1, 1, 0};
    inicio[1] = {1, 1, 2, 1};
    inicio[2] = {1, n, 2, 0};
    inicio[3] = {1, n, 3, 1};
    inicio[4] = {n, n, 3, 0};
    inicio[5] = {n, n, 0, 1};
    inicio[6] = {n, 1, 0, 0};
    inicio[7] = {n, 1, 1, 1};

    ll rest = 0;
    for (int h = 0; h < 8; h++) {
        auto [xi, yi, ori, gir] = inicio[h];
        x = xi;
        y = yi;
        orientacion = ori;
        giro = gir;
        m = 0;

        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                visitado[i][j] = 0;

        for (int i = 1; i <= n * n; i++)
            avanzar();

        ll sum = 0, maxi = 0;
        for (int i = 1; i <= n * n; i++) {
            sum += r[i];
            if (sum < 0) sum = 0;
            maxi = max(maxi, sum);
        }
        rest = max(rest, maxi);
    }

    cout << rest << "\n";
    return 0;
}
