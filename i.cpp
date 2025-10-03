#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c=0;
    int n, m; cin>>n>>m;
    char queso[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>queso[i][j];
            if (queso[i][j]=='Q')
            c++;
        }
    }
    
    
    int d=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(queso[i][j]=='H'){
                if(i-1>=0 && queso[i-1][j]=='Q'){
                    d++;
                }
                if(j-1>=0 && queso[i][j-1]=='Q' )
                    d++;
                if(i+1<n && queso[i+1][j]=='Q'){
                    d++;
                }
                if(j+1<m && queso[i][j+1]=='Q'){
                    d++;
                }
                if(c-d>=1){
                    cout<<d;
                }
                else
                cout<<-1;
                return 0;
            }

        }
    }

}