#include <bits/stdc++.h>
using namespace std;

int MinimoHumoMezclaTD(const vector<int>& colores) {
    int cantidad = colores.size();
    vector<vector<int>> sumaMod(cantidad, vector<int>(cantidad, 0));
    unordered_map<string, int> memoria;


    for (int i = 0; i < cantidad; ++i) {
        sumaMod[i][i] = colores[i];
        for (int j = i + 1; j < cantidad; ++j) {
            sumaMod[i][j] = (sumaMod[i][j-1] + colores[j]) % 100;
        }
    }
    
    // recursiva con memo
    function<int(int, int)> auxiliar = [&](int inicio, int fin) {
        if (inicio == fin) return 0;
        
        string clave = to_string(inicio) + "," + to_string(fin);
        if (memoria.count(clave)) return memoria[clave];
        
        int humoMinimo = INT_MAX;
        for (int k = inicio; k < fin; ++k) {
            int humoActual = auxiliar(inicio, k) + auxiliar(k+1, fin) + (sumaMod[inicio][k] * sumaMod[k+1][fin]);
            humoMinimo = min(humoMinimo, humoActual);
        }
        
        return memoria[clave] = humoMinimo;
    };
    
    return auxiliar(0, cantidad-1);
}

int main() {
    vector<int> coloresEjemplo = {40, 60, 20};
    cout << "cantidad min de humo: " << MinimoHumoMezclaTD(coloresEjemplo) << endl;
    return 0;
}