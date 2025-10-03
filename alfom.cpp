#include<bits/stdc++.h>
using namespace std;
vector<string> rec(int ,vector<string>&);


int main(){
    vector<string>x(3); 
    int n;
    cin>>n;
    for(int i=0;i<3;i++){
        cin>>x[i];
    }
    vector<string> s= rec(n, x);
    for (int i = 0; i < s.size(); i++) {
        cout << s[i] << '\n';
    }
    
}
vector<string> rec(int n,vector<string>&x){
    if (n == 0) return {"*"};

    vector<string> prev = rec(n - 1, x);  
    int sz = prev.size(); 
    vector<string> result(3 * sz); 
    for (int i = 0; i < 3; i++) {        
        for (int j = 0; j < 3; j++) {     
            char c = x[i][j];
            for (int y = 0; y < sz; y++) {
                if (c == '*')
                    result[i * sz + y] += prev[y];         
                else
                    result[i * sz + y] += string(sz, '.'); 
            }
        }
    }
    return result;
}