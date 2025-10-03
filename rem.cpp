#include<bits/stdc++.h>
using namespace std;
void eliminarBob(int, vector<int>, int);
int main(){
     ios::sync_with_stdio(false);
     cin.tie(nullptr);
    int t; cin>>t;
    for(int i=0;i<t;i++){
        int n,k,x;
        cin>>n>>k>>x;

        vector<int>nums(n+2);
        for(int j=0;j<n;j++){
            cin>>nums[j];
            
        }
         sort(nums.begin(),nums.end(), greater<int>());
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }

        int maxi=-1e9;
     
        for (int r= 0; r<= k; r++) {
            int rem = n - r;
            if (rem < 0) continue;
            int b = min(x, rem);
            int sum=(prefix[n]-prefix[r])-2*(prefix[r+b]-prefix[r]);
            maxi=max(maxi,sum);
      }
      cout<<maxi<<'\n';
    }
}
