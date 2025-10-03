#include<bits/stdc++.h>
using namespace std;


int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    int n;
    cin>>n;
    map<string,int>mapita;
    for(int i=0;i<n;i++){
         string s;
         cin>>s;
         if(mapita[s]!=0){
            cout<<s<<to_string(mapita[s])<<'\n';
            mapita[s]++;
         }
         else{
            cout<<"OK"<<'\n';
            mapita[s]++;
            
         
         }
    }
}