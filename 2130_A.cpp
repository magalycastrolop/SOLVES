#include <bits/stdc++.h>
using namespace std;

int main(){
    int casos;
    cin>>casos;
    for(int i=0; i<casos; i++)
    {
        int n;
        cin>>n;
        vector<int>renglon(n);
        for(int i=0;i<n;i++)
        {
        cin>>renglon[i];
        }
        
        int contador=0;
        for(int i=0;i<n;i++)
        {
            if(renglon[i]==0)
            {
            renglon[i]=1;
            }

        //cout<<renglon[i]<<"\n";
        contador+=renglon[i];
         }

    cout<<contador<<"\n";

    }


    return 0;
}