#include<bits/stdc++.h>
using namespace std;

bool esPar(char c, char d) {
    return (c == '(' && d == ')') ||
           (c == '[' && d == ']') ||
           (c == '{' && d == '}') ||
           (c == '<' && d == '>');
   }
int main(){
    
    string s; cin>>s;
    stack<char>abri;
    int r=0;
    for(char c:s){
        char d;
        if(c=='<'||c=='{'||c=='['||c=='(')
           abri.push(c);
        else
           if(abri.empty()){
            cout<<"Impossible"<<'\n';
            return 0;
           }
           else{
             d=abri.top();
             abri.pop();
             if(!esPar(d,c)){
                r++;
             }
           }
    }
    if(!abri.empty()){
        cout<<"Impossible"<<'\n';
            return 0;
    }
    else{
        cout<<r<<'\n';

    }
}