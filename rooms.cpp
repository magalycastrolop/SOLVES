#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin>>n;
    int c=0;
    for(int i=0;i<n;i++){
        int n,m;
        cin>>n>>m;
        if(m-n>=2){
            c++;
        }
    }
    cout<<c;
}