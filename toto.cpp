#include<bits/stdc++.h>
using namespace std;
int main(){
     int n, m, l ,r,z;
     cin>>n;
     vector<pair<int, int>> nums(n);
    for(int i=0;i<n;i++){
        
        cin>>z>>m>>l>>r;
        int t=0;
        int x=0;;
        while(m>0){
        if(x>=l&&m>0){
           x--;
           m--;
          }
        if(t<=r&&m>0){
          t++;
          m--;
        }
        }
       // if(t==0){
           // nums[i].second=l;
       // }
       // if(x==0)
        //nums[i].first=r;
        //else{
        nums[i].first=x;
        nums[i].second=t;
       // }
    }

    for (auto p : nums) {
        cout << p.first << " " << p.second << endl;
    }
     


}