#include <bits/stdc++.h>
using namespace std;

int main(){
    string palabra;
    cin>>palabra;
    int pos;

    pos=palabra.find("h");
    if(pos!=string::npos){
        pos=palabra.find("e", pos+1);
        if(pos!=string::npos){
            pos= palabra.find("l", pos + 1);
            if(pos!=string::npos){
                pos=palabra.find("l", pos + 1);
                if(pos!=string::npos){
                    pos=palabra.find("o", pos + 1);
                    if(pos!=string::npos){
                    printf("YES\n");
                    return 0;
                    }
            
                }
            }
        }
    }

    printf("NO\n");

    return 0;
}