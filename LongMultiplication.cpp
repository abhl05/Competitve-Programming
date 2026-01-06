#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";
const int MOD = 1000000007;
const int SIZE = 2e5+10;

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector <int> dp(n+1);
        // base case
        dp[1] = 1;
        int maxelement = nums[0];
        for(int i = 1; i < n; i++) {
            dp[i+1] = dp[i] + (nums[i] > maxelement ? 1 : 0);
            cout << dp[i+1] << endl;
            maxelement = max(maxelement, nums[i]);
        }
        return dp[n];
    }
};


int main() { 
    Solution s;
    vector <int> b = {10,9,2,5,3,7,101,18};
    int res = s.lengthOfLIS(b);
    cout << res << endl;
}


