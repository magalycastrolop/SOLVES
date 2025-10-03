#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin>>n;
    int m; cin>>m;
    vector<int>tel(n);
    for(int i=0;i<n;i++){
        cin>>tel[i];
    }
    sort(tel.begin(),tel.end());
    int suma=0; 
    int x=0;
    for(int i=0;i<m;i++){
        suma+=tel[i];
      x= min(x,suma);
       }
       x=(x*(-1));
    cout<<x;
}
   