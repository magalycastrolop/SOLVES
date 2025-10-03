#include<bits/stdc++.h>
using namespace std;
#define ll long long 

void prefix(){
    int n; cin>>n;
    vector<int>r(n);
    for(int i=0;i<n;i++){
        cin>>r[i];
    }
    int l=0;
    int z=0;
    for(int i=0;i<n;i++){
         l+=r[i];
         z=max(z,l);
    }
    int m; cin>>m;
    vector<int>b(m);
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    int x=0;
    int c=0;
    for(int i=0;i<m;i++){
         c+=b[i];
         x=max(x,c);
    }
    int v=x+z;
    cout<<v<<'\n';
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        prefix();
    }
   
}