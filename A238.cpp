#include <bits/stdc++.h>
using namespace std;

int main(){
    string nombre;
    cin>>nombre;

    set<char> letras;

    for(char c:nombre)
    {
        letras.insert(c);
    }

    if(letras.size()%2==0)
    {
        cout<<"CHAT WITH HER!"<<"\n";
    }
    else{
        cout<<"IGNORE HIM!"<<"\n";
    }

    return 0;
}