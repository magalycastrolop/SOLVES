#include<bits/stdc++.h>
using namespace std;

int main(){
    int num[5][5];
    int n,m;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>num[i][j];
            if(num[i][j]==1){
                 n=i; m=j;
            }
        }
    }
    if(n>2){
        n-=2;
    }
    else
       n=2-n;

     if(m>2){
        m-=2;
    }
    else
       m=2-m;
    cout<<n+m;
}