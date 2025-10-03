#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    
    vector<bool>resp(n);
    for(int i=0;i<n;i++){
       string p;
       string s;
       vector<int>golpes;
       vector<int>son;
       cin>>p;
       cin>>s;
       int cont=1;
       int count=1;
       int k=0,x=0;
       for(int j=1;j<p.size();j++){
       
           if(p[j]==p[j-1]){
            cont++;
           }
         else{
            golpes.push_back(cont);
            cont = 1;
             }
       
        }
        golpes.push_back(cont);

        for(int j=1;j<s.size();j++){
            if(s[j]==s[j-1]){
             count++;
            }
          else{
            son.push_back(count);
            count = 1;
              }
         }
         son.push_back(count);

         if (golpes.size() != son.size()) {
            resp[i] = 0;
            break;
        }


         resp[i] = 1; // asumimos que sí cumple
         for (int l = 0; l < son.size(); l++) {
            if (s[0] != p[0]) { 
                resp[i]=0; 
                break;
               }
            if (!(son[l]<=(golpes[l]*2) && golpes[l] <= son[l] ))
               {
                 resp[i] = 0;
                 break;
             }
         }
         
     }
    for(int y=0;y<n;y++){
        if(resp[y]==1)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }

}