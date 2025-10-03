#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector <int>nums(7);
    for(int i=0;i<7;i++){
        cin>>nums[i];
    }
    int c=0;
    int i=0;
    while (true) {
        n -= nums[i];
        if (n <= 0) {   
            cout << i + 1;
            break;
        }
        i = (i + 1) % 7; 
    }
}