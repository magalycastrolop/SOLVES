#include <bits/stdc++.h>
using namespace std;

int main(){
    int casos;
    cin>>casos;

    for(int l=0; l<casos; l++)
    {
        int n, j, k;
        cin>>n>>j>>k;

        vector<int>a(n);
        for(int m=0; m<n; m++)
        {
            cin>>a[m];
        }

        int count =0;

        for(int i=0; i<n; i++)
        {
            if(a[i]>a[j-1])
            {
                count++;
            }
        }

       if(count < k)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }

    }

    return 0;
}