#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    // Usar 'n' para almacenar el número original de casos de prueba
    int n = t; 
    vector<bool> rep(n); // Crear un vector de booleanos con tamaño 'n'

    while (t--) {
        string p, s;
        cin >> p >> s;

        int i = 0, j = 0;
        bool ok = true;

        while (i < p.size() && j < s.size()) {
            if (s[j] != p[i]) {
                ok = false;
                break;
            }

            // Avanzar j 1 o 2 dependiendo si hay repetición
            if (j + 1 < s.size() && s[j] == s[j + 1]) {
                j += 2;
            } else {
                j += 1;
            }
            i++;
        }

        // Al final, ambos deben haber terminado
        if (i == p.size() && j == s.size()) {
            rep[n - t - 1] = 1;  // Guardamos el resultado en el índice correcto
        } else {
            rep[n - t - 1] = 0;
        }
    }

    // Imprimir los resultados de cada caso de prueba
    for (int y = 0; y < n; y++) {
        cout << (rep[y] ? "YES" : "NO") << endl;
    }

    return 0;
}
