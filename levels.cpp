#include<bits/stdc++.h>
using namespace std;

int main(){

    unordered_set<int>rep;
    int n; cin>>n;
    int p; cin>>p;
    for(int i=0;i<p;i++){
        int x; cin>>x;
        rep.insert(x);
    }
    int q; cin>>q;
    for(int i=0;i<q;i++){
        int x; cin>>x;
        rep.insert(x);
    }
    if(n==rep.size()){
        cout<<"I become the guy.";
    }
    else 
    cout<<"Oh, my keyboard!";
}