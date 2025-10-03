#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int t=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
       t+=x;
    }
    if(t>=1)
    cout<<"HARD";
    else 
    cout<<"EASY";
    return 0;
}