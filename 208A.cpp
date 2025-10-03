#include <bits/stdc++.h>
using namespace std;

int main(){
    string palabra;
    cin>>palabra;
    int pos;


    while(palabra.find("WUB")!=string::npos)
    {
        pos=palabra.find("WUB");
        if(pos!=string::npos)
        {
        palabra.replace(pos,3," ");
        }
    }
    stringstream ss(palabra);
    string temp;
    while(ss>>temp){
        cout <<temp<<" ";
    }
    return 0;
}