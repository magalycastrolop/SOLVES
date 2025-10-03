#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<pair<int, int>> invitados(n); 
    
    // datos de los invitados
    for(int i = 0; i < n; i++) {
        cin >> invitados[i].first >> invitados[i].second;
    }
    
    // ordenar en orden descendente los librs que destruyen
    sort(invitados.begin(), invitados.end(), [](const auto &a, const auto &b) {
        return a.second * b.first > b.second * a.first; 
    });
    
    long long total_libros = 0;
    long long suma_D = 0;
    
    // suma total
    for(auto &inv : invitados) {
        suma_D += inv.second;
    }
    
    // Calcular libros destruidos
    for(auto &inv : invitados) {
        suma_D -= inv.second; // Los que quedan esperando
        total_libros += 2 * inv.first * suma_D;
    }
    
    cout << total_libros << endl;
    
    return 0;
}