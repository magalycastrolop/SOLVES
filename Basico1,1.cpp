#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin>>n>>q;
    vector<ll>nums(n);
    vector<ll>suma(n+1,0);
    for(int i=0;i<n;i++){
        cin>>nums[i];

    }
    for(int i=1;i<=n;i++){
      suma[i]=suma[i-1]^nums[i-1];
    }
    for(int i=0;i<q;i++){
        int a, b;
        cin>>a>>b;
        ll x=suma[b]^suma[a-1];
        cout<<x<<'\n';
    }
}