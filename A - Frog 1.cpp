#include<bits/stdc++.h>
using namespace std;


int main(){
    int n; cin>>n;
    vector<int>pasos(n);
    vector<int>costos(n);

    for(int i=0;i<n;i++){
        cin>>pasos[i];
    }

    costos[0]=0;
    costos[1]=abs(pasos[1]-pasos[0]);
    for(int i=2;i<n;i++){
        int x;
        x=min(costos[i-1]+abs(pasos[i]-pasos[i-1]),costos[i-2]+abs(pasos[i]-pasos[i-2]));
        costos[i]=x;
    }
    cout<<costos[n-1];
}