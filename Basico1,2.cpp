#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<ll> nums(n);
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }
    vector<ll> sumd(n, 0);
    vector<ll> suma(n, 0);
    
    for(int i = 1; i < n; i++){
        sumd[i] = sumd[i-1] + max(0LL, nums[i-1] - nums[i]);
    }

    for(int i = 1; i < n; i++){
        suma[i] = suma[i-1] + max(0LL, nums[i] - nums[i-1]);
    }

    for(int i = 0; i < q; i++){
        int a, b;
        cin >> a >> b;
        a--; b--;
        if(a < b){
            cout << sumd[b] - sumd[a] << '\n';
        } else {
            cout << suma[a] - suma[b] << '\n';
        }
    }
    return 0;
}
