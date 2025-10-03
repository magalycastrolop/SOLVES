#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    int t; cin>>t;
        for(int i=0;i<t;i++){
            int n, p ,q;
            cin>>n>>p>>q;
            if(p == n && q == n){
                cout<<"Yes"<<'\n';
            }
            else if(p+q+2<=n){
                cout<<"Yes"<<'\n';
            }
            
            else
                cout<<"No"<<'\n';
        }
}