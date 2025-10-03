#include <bits/stdc++.h>
using namespace std;

int main(){
    string linea;
    getline(cin, linea);

    set<char> letras;

    for(char c :(linea))
    {
        if(isalpha(c))
    {
        letras.insert(c);
    }

    }

    cout<<letras.size()<<"\n";
    return 0;
}