#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    for(int i=0;i<t; i++)
    {
        int n, s;
        cin>>n>>s;
        int arr[n];
        for(int j=0; j<n; j++)
        {
            cin>>arr[j];
        }

        int mini=arr[0];
        int max=arr[n-1];

        int pasos= min(abs(s-mini), abs(s-max))+(max-mini);

        cout<<pasos<<'\n';
    }

    return 0;
}