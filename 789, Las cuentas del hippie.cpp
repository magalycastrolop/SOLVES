#include<bits/stdc++.h>
using namespace std;

int main(){
    int c; 
    int n; cin>>c>>n;
    vector<int>nums(n*2);
    for(int i=0;i<n;i++){
        cin>>nums[i];
        nums[i+n]=nums[i];
    }
    //no le  entiendo a panlexis
    //panlexis habla solo
    //panlexis piensa en voz alta xd

    int l=0, r=0, blanca=0, negra=0, min_blanca=INT_MAX;
        if(nums[r]==1)
            blanca++;
          else
            negra++;
    while(l<=n*2-1 && r<=n*2-1){
        while(l<=n*2-1 && l<r && nums[l]!=0){
            l++;
            blanca--;
        }
        if(negra<c){
          r++;
          if(nums[r]==1)
            blanca++;
          else
            negra++;
        }
        else if(negra==c){
            min_blanca=min(min_blanca,blanca);
            
            if(nums[l]==1)
                blanca--;
            else
                negra--;
            l++;
            if(negra==c+1){
                l++;
                negra--;
            }
        }
        
        
    }
    cout<<min_blanca;

}