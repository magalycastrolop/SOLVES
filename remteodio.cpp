#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        

       int n, m;
       cin>>n>>m;
       vector<int>a(n);
       vector<int>b(n);
       a[0]=m;
       for(int j=1;j<n;j++){
        cin>>a[j];
       }
       for(int j=0;j<n;j++){
        cin>>b[j];
       }
       sort(a.begin(),a.end());
       sort(b.begin(),b.end());

       int j=0,k=0,c=0;
       while(j<n&&k<n){
         if(a[j]<b[k]){
            c++;
            j++;
            k++;
         }
         else
           k++;
       }
       cout<<n-c<<'\n';
    }
}