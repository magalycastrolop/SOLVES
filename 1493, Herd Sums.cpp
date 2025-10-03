#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    int n;
    cin>>n;

    ll c=0, l=1,r=1,f=0;

    while(l<=n){
         if(c<n){
             c+=r;
             r++;
         }
         else if(c>n){
            c-=l;
            l++;
         }
         else{
         f++;
         c-=l;
         l++;
         }
    }
    cout<<f;
    
}