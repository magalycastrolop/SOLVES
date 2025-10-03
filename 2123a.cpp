#include <bits/stdc++.h>
using namespace std;

int main(){
    int casos;
    cin>>casos;

    for(int i=0; i<casos; i++)
    {
        int numero;
        cin>>numero;

        if(numero%4==0){
            cout<<"Bob"<<"\n";
        }
        else{
            cout<<"Alice"<<"\n";
        }
    }

    return 0;
}