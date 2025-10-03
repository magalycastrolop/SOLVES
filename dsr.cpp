#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<bool>rest;
    while (t--) {
        string p, s;
        cin >> p >> s;

        int i = 0, j = 0;
        bool ok = true;
        int cont=0;
        int c=0;
        while (i < p.size() && j < s.size()) {
            if (s[j] != p[i]) {  
                ok = false;
                break;
            }

            if (j + 1 < s.size() && s[j] == s[j + 1]) {  
                cont+=2;
                j+=2;
                if(i+1<p.size)
            } else {
                j += 1; 
            }
            i++; 
        }

        if (i == p.size() && j == s.size()) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
