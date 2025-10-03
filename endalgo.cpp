#include<bits/stdc++.h>
using namespace std;
#define ll long long 

void funcionita(){
    int n; cin>>n;
    vector<int>nums(n+1);
    for(int i=1;i<=n;i++){
        cin>>nums[i];
    }
    vector<ll>pre(n+2,0);
    vector<ll>su(n+2,0);
    
    for(int i=1;i<=n;i++){
        pre[i]+=pre[i-1];
        if(nums[i]>0)
        pre[i]+=nums[i];
    }
    for(int i=n;i>=1;i--){
        su[i]+=su[i+1];
        if(nums[i]<0)
        su[i]+=nums[i];
    }
     ll x=0;
    for(int i=0;i<=n;i++){
       
        x=max(pre[i]+abs(su[i+1]),x);
    }
    cout<<x<<'\n';
        

}

int main(){
    int t; cin>>t;
        for(int i=0;i<t;i++)
        funcionita();
}