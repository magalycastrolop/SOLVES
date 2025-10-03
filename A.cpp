#include <bits/stdc++.h>
using namespace std;

vector<string> rec(int nivel, vector<string>& base);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tam_base, nivel;
    cin >> tam_base >> nivel; 

    vector<string> base(tam_base);
    for (int i = 0; i < tam_base; i++) {
        cin >> base[i];
    }

    vector<string> resultado = rec(nivel, base);
    for (auto &fila : resultado) {
        cout << fila << '\n';
    }
}

vector<string> rec(int nivel, vector<string>& base) {
    if (nivel == 0) return {""}; 

    vector<string> prev = rec(nivel - 1, base);
    int sz_prev = prev.size(); 
    int tam_base = base.size();
    vector<string> result(sz_prev * tam_base); 

    for (int i = 0; i < tam_base; i++) {
        for (int j = 0; j < tam_base; j++) {
            char c = base[i][j]; 
            for (int y = 0; y < sz_prev; y++) {
                result[i * sz_prev + y] += string(sz_prev, c);
            }
        }
    }

    return result;
}
