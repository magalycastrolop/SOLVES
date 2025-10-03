#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int t;cin>>t;
    for(int i=0;i<t;i++){
    int a , b , c ,d;
    cin>>a>>b>>c>>d;
    int x=min(a,c);
    int z=min(b,d);

    if(x>z){
         cout<<"Gellyfish"<<'\n';
    }
    
    if(x<z){
        cout<<"Flower"<<'\n';
     
    }
    if(x==z){
        cout<<"Gellyfish"<<'\n';
    }
   
}
    
}

