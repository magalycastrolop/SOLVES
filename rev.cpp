#include<bits/stdc++.h>
using namespace std;

int main(){
    string a, b;
    cin>>a>>b;
    reverse(a.begin(), a.end());
    if(a.size()!=b.size()){
        cout<<"NO";
        return 0;
    }
    for(int i=0;i<a.size();i++){
        if(a[i]!=b[i]){
            cout<<"NO";
            return 0;
        }
    }
    cout<<"YES";
}