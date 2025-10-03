#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin>>n;
    vector<int>a(n);
    vector<int>b(n);
    vector<int>c(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        cin>>b[i];
        cin>>c[i];
    }
    int n1=0,n2=0,n3=0;
     for(int i=0;i<n;i++){
        n1+=a[i];
        n2+=a[i];
        n3+=a[i];
    }
    if(n1+n2+n3==0){
        cout<<"YES";
    }
    else 
    cout<<"NO";
}