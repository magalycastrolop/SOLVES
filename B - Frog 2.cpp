#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, k; cin>>n>>k;
    vector<int>pasos(n);
    vector<int>costos(n);
    
    for(int i=0;i<n;i++){
        cin>>pasos[i];
    }

    costos[0]=0;
    for(int i=1;i<n;i++){
        int x=INT_MAX;
        for(int j=i-1;j>=max(0,i-k);j-- ){
            x=min(x,costos[j]+abs(pasos[j]-pasos[i]));
        }
        costos[i]=x;
    }
    cout<<costos[n-1];
}