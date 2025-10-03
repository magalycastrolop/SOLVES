#include <bits/stdc++.h>
using namespace std;
int cont_ite(const vector<int> &a, const vector<int> &b)
{
    int decrementos=0;
    for(size_t i=0; i<a.size(); i++)
    {
        if(a[i]>b[i])
        {
            decrementos += a[i]-b[i];
        }
    }
    return decrementos+1;
}

int main(){
    int casos;
    cin>>casos;

    for(int i=0;i<casos;i++)
    {
        int n;
        cin>>n;
        vector<int> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

         cout << cont_ite(a, b) << "\n";        
    }


    return 0;
}