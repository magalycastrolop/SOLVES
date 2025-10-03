#include<bits/stdc++.h>
using namespace std;

int main(){
    int r;cin>>r;
    string s;
    cin>>s;
    int cont=0;
    for(int i=1;i<r;i++){
       if(s[i]==s[i-1]){
        cont++;
       }
    }
    cout<<cont;
}