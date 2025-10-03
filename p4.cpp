#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    vector<bool>rest(t);
    for(int i=0;i<t;i++){
       string p,s;
       cin>>p;
       cin>>s;
       int k = 0, j = 0;
        int cont=1;
        int c=1;
        vector<int>contp;
        vector<int>conts;
        int l=0;
        while (k < p.size() && j < s.size()) {
            if (s[j] != p[k]) { 
                rest[i]=0; 
                break;
            }
            while(k+1<p.size()&&p[k]==p[k+1]){
                cont++;
                k++;
            }
               
            while(j+1<s.size()&&s[j]==s[j+1]){
                c++;
                j++;
            }
            if (!(c<=(cont*2) && cont <= c))
            {
              rest[i] = 0;
              break;
            }
            else{
                k++;
                j++;
                cont=1;
                c=1;
            }
        
        }
        if(j==s.size()&&k==p.size())
        rest[i]=1;
        else
        rest[i]=0;
    }
    for(int i=0;i<t;i++){
       if(rest[i]==1)
       cout<<"YES"<<endl;
       else
       cout<<"NO"<<endl;
    }
}