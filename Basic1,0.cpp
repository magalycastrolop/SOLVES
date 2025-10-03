#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >>n>>q;
    vector<ll>sumas(n);
    vector<ll>sum(n+1,0);
    for(int i=0;i<n;i++){
        cin>>sumas[i];
    }
     sum[0]=sumas[0];
    for(int i=1;i<=n;i++){
       
       sum[i]=sum[i-1]+sumas[i-1];
    }
    for(int i=0;i<q;i++){
        int a, b;
        cin>>a>>b;
        ll x=sum[b]-sum[a-1];
        cout<<x<<'\n';
    }
}