#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    getline(cin,s);
    int z=0;
    map<char, int>word;
    for(char i : s){
        if(isalpha(i)){
            word[i]++;
            z++;
        }

    }
    int x=word.size();
    cout<<x;
}