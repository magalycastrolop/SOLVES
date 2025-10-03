#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
     cin.tie(nullptr);
     int t;
     cin>>t;
     for(int i=0;i<t;i++){
        int l, r;
        cin>>l>>r;
        int s=1;
        while(2*s<=r){
            s*=2;
        }
        int d=log2(s);
        cout<<d<<'\n';
         }
}