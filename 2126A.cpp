#include <bits/stdc++.h>
using namespace std;

int main(){
    int casos;
    cin>>casos;
    for(int i=0; i<casos; i++)
    {
        int num;
        cin>>num;
        int menor=9;

        while(num>0)
        {
            int digito=num%10;
            menor=min(menor, digito);
            num/=10;
        }

        cout<<menor<<"\n";
    }
    return 0;
}