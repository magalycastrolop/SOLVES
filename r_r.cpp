#include<bits/stdc++.h>
using namespace std;
#define ll long long 


int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int n,m,k; cin>>n>>m>>k;
    vector<bool> copa(n+1,false);

    for (int i = 0; i < m; i++) {
        int x; cin>>x;
        copa[x]=true;
    }
    int z=1;
    for(int i=0;i<k;i++){
        int u,v; cin>>u>>v;
        if(copa[z]){
          break;
        }
        if(z==u){
            z=v;
        }
        else if(z==v){
            z=u;
        }
    }
    cout<<z<<'\n';
}
