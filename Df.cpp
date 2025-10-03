#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; 
    cin >> n >> m;
    vector<string> florecita(n);
    for(int i=0;i<n;i++) cin >> florecita[i];

    int fila=0, columna=0;
    bool encontrado = false;

    while(fila<n && !encontrado){
        columna=0;
        while(columna<m){
            if(florecita[fila][columna]=='*'){
        
                int inicio_col = columna;
                while(columna<m && florecita[fila][columna]=='*') columna++;
                int largo_horizontal = columna - inicio_col;
                if(largo_horizontal>=2){
            
                    int mas_derecha = columna-1; 
                    int fila_superior = fila;

                    int largo_vertical = 0;
                    int fila_actual = fila_superior+1;
                    while(fila_actual<n && florecita[fila_actual][mas_derecha]=='*'){
                        largo_vertical++;
                        fila_actual++;
                    }

                    if(largo_vertical>=5 && mas_derecha==m-1){
                        cout << "Triple Corolla Flower\n";
                        return 0;
                    }
                    else (largo_vertical>=3 && mas_derecha!=m-1){
                        cout << "Double Petal Flower\n";
                        return 0;
                    }
                    

                    encontrado = true;
                    break;
                }
            } else columna++;
        }
        fila++;
    }

}
