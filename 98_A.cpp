#include <bits/stdc++.h>
using namespace std;

int main(){
    string linea;
    cin>>linea;

     if(linea.find("1111111")!=string::npos||linea.find("0000000")!=string::npos)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }

    return 0;
}