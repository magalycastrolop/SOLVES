#include<bits/stdc++.h>
using namespace std;

bool igu(char c, char v){
    return ((c=='('&&v==')')||(c=='{'&& v=='}')
               ||(c=='['&& v==']')||(c=='<'&& v=='>'));
}
int main(){
    string s; cin>>s;
    int t=s.size();
    stack<char>abri;
    for(int i=0;i<t;i++){
        char x=s[i];
        if(s[i]=='('||s[i]=='{'||s[i]=='['||s[i]=='<'){
            
            abri.push(x);
        }
        else{
            if(abri.empty()){
                 cout<<"No"<<'\n';
                 return 0;;
            }
            else{
                char y=abri.top();
                abri.pop();
                if(!igu(y,x)){
                    cout<<"No"<<'\n';
                    return 0;
                }
            }
            
        }
    }
    cout<<"Yes"<<'\n';
}