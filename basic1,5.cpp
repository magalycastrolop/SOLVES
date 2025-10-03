#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    int n; cin>>n;
    vector<ll>numa(n);
    vector<ll>numasum(n);
    vector<ll>numsum(n,0);
    vector<ll>nums(n,0);
    
    for(int i=0;i<n;i++){
        int x; cin>>x;
        numa[i]=x;
        nums[i]=x;
    }
    sort(nums.begin(),nums.end());
    numasum[0] = numa[0];
    numsum[0] = nums[0];

    for(int i=1;i<n;i++){
        numsum[i]=numsum[i-1]+nums[i];
        numasum[i]=numasum[i-1]+numa[i];
        
    }
    int m; cin>>m;
    for(int i=0;i<m;i++){
        int z, l, r;
        
        cin>>z>>l>>r;
        l--; r--;
        
        if(z==1){
            if(l==0)cout<<numasum[r]<<'\n';
            else{
            ll c= numasum[r]-numasum[l-1];
            cout<<c<<'\n';
            }
        }
        else{
            if (l==0) cout<<numsum[r]<<'\n';
            else{
            ll c=numsum[r]-numsum[l-1];
            cout<<c<<'\n';
            }
        }
    }
}