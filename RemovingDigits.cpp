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


void solve1() { 
    int n;
    cin >> n;
    vector <int> dp(n+1, 1e6);
    // base case
    dp[0] = 0;
    for(int i = 1; i <= n; i++) {
        vector <int> digits;
        int currNum = i;
        while(currNum) {
            int digit = currNum%10;
            currNum /= 10;
            if(digit)digits.push_back(digit);
        }
        for(int j = 0; j < digits.size(); j++) {
            if(i >= digits[j]) dp[i] = min(dp[i], dp[i-digits[j]] + 1);
        }
    }
    cout << dp[n] << endl;
}


void solve2() { 
    int n;
    cin >> n;
    vector <int> dp = {0};// base case dp[0] = 0;
    
    for(int i = 1; i <= n; i++) {
        int current = 0; // dp[i]
        string num = to_string(i);
        for(char c : num) {
            int digit = c - '0';
            if(digit && dp.size() - 1 >= digit) current = min(current, dp[dp.size() - 1 - digit] + 1);
        }
        dp.push_back(current);
        if(dp.size() > 9) {
            dp.erase(dp.begin());
        }
    }
    cout << dp[n] << endl;
}


int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve1();
    }
}


