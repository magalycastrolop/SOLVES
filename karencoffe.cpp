#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    int n,k,q;
    cin>>n>>k>>q;
    vector<int>rec(200001,0);
    vector<int>temp(200001,0);
    for(int i=0;i<n;i++){
        int l, r; cin>>l>>r;
        rec[l]++;
        rec[r+1]--;

    }
    
    for(int i=1;i<200002;i++){
      rec[i]+=rec[i-1];
    }

    for(int i=1;i<200002;i++){
        if(rec[i]>=k){
          temp[i]++;
        }
    }
    for(int i=1;i<200002;i++){
        temp[i]+=temp[i-1];
    }

    for(int i=0;i<q;i++){
        int l, r; cin>>l>>r;
        cout<<temp[r]-temp[l-1]<<'\n';
    }
}