#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    queue<pair<string, int>> p;

    for(int i=0;i<n;i++){
        string s; 
        int x; cin>>s>>x;
        p.push({s,x});
    }
    int c=0;
    while(!p.empty()){
        string s=p.front().first;
        int x=p.front().second;
        p.pop();
        if(x<=q){
           c+=x; 
           cout<<s<<' '<<c<<'\n';
        }
        else{
            c+=q;
            p.push({s,x-q});
        }
    }
}