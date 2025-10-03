#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin>>n;
    map<int, int>nums;
    for(int i=0;i<n;i++){
        int x; cin>>x;
        nums[x]++;
    }
    int c=0;
    for (auto &p : nums){
        c=max(p.second,c);
    }
    cout<<c;
    
}