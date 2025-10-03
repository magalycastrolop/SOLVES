#include<bits/stdc++.h>
using namespace std;

void calculito(){
    int n; cin>>n;
    int c=0;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int x=0;x<n;x++){
        if(nums[x]==0){
            c++;
        }
        else c+=nums[x];
    }
    cout<<c<<'\n';
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    int t;cin>>t;
    for(int i=0;i<t;i++){
        calculito();
    }
}