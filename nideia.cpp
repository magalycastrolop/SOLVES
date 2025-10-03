#include<bits/stdc++.h>
using namespace std;

string berifica(vector<int>&a){
    sort(a.begin(), a.end());
    for (int i = 1; i < a.size(); i++) {
        if (a[i] - a[i-1] > 1) {
            return "NO";
        }
    }
    return "YES";
}

int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int k; cin>>k;
        vector<int>nose(k);
        for(int i=0;i<k;i++){
            cin>>nose[i];
        }
        cout<<berifica(nose)<<endl;
    }
}
