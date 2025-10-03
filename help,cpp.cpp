#include <bits/stdc++.h>
using namespace std;

int mex(const vector<int>& arr) {
    set<int> s(arr.begin(), arr.end());
    for (int i = 0; i <= 4; ++i) {
        if (s.find(i) == s.end()) 
        return i;
    }
    return 5;
}

bool buenardo(const vector<int>& nums) {
    int mx = max({nums[0], nums[1], nums[2]});
    int mn = min({nums[0], nums[1], nums[2]});
    return mex(nums) == mx - mn;
}

bool puede(const vector<int>& a) {
    int n = a.size();
    for (int i = 0; i <= n - 3; ++i) {
        vector<int> nums = {a[i], a[i+1], a[i+2]};
        if (nums[0] == -1 && nums[1] == -1 && nums[2] == -1) continue;

        bool val = false;
        for (int x = 0; x <= 4; ++x) {
            for (int y = 0; y <= 4; ++y) {
                for (int z = 0; z <= 4; ++z) {
                    vector<int> temp = {
                        nums[0] == -1 ? x : nums[0],
                        nums[1] == -1 ? y : nums[1],
                        nums[2] == -1 ? z : nums[2]
                    };
                    if (buenardo(temp)) {
                        val = true;
                        break;
                    }
                }
                if (val) break;
            }
            if (val) break;
        }
        if (!val) return false;
    }
    return true;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int& x : a) cin >> x;
        cout << (puede(a) ? "YES" : "NO") << '\n';
    }
    return 0;
}