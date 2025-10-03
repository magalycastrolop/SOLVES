#include <bits/stdc++.h>

using namespace std;

int main(){
    set<int>numeros;
    int n;

    for(int i=0; i<4; i++)
    {
        cin>>n;
        numeros.insert(n);
    }
    //for(int num:numeros)
    //{
        //cout<<num<<" ";
    //}
    int tam =numeros.size();
    //cout<<"\n"<<tam;
    cout<<(4-tam)<<"\n";

    return 0;
}