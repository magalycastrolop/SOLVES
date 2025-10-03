#include <bits/stdc++.h>
using namespace std;

int main(){
    int casos;
    cin>>casos;

    for(int t=0; t<casos;t++)
    {
        int a, n;
        cin>>a;
        string A;
        cin>>A;

        cin>>n;
        string b, c;
        cin>>b>>c;

        deque<char>d(A.begin(), A.end());

        for(size_t j=0; j<c.size();j++)
        {
            if(c[j]=='V')
            {
                d.push_front(b[j]);
            }
            if(c[j]=='D')
            {
                d.push_back(b[j]);
            }
        }
        string result(d.begin(), d.end());

        cout << result << endl;
    }

    return 0;
}