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
    int n, m;
    cin >> n >> m;
    vector <int> a(n);
    vin(a);

    vector <vector<int>> dp(n+1, vector <int> (m+1));
    // dp[i][k] = number of ways to build a prefix of size i 
    // such that the last element of the prefix is k

    // base case dp[i][k] = 1 if a[0] = 0 or a[0] = k;
    for(int i = 1; i <= m; i++) {
        if(a[0] == i || a[0] == 0) 
            dp[1][i] = 1;
    }

    for(int i = 2; i <= n; i++) {
        for(int k = 1; k <= m; k++) {
            if(a[i-1] != 0 and a[i-1] != k) {
                dp[i][k] = 0;
                continue;
            }

            for(int prev = k-1; prev <= k+1; prev++) {
                if(!(prev >= 1 && prev <= m)) {
                    continue;
                }

                dp[i][k] = (dp[i][k] + dp[i-1][prev]) % MOD;
            }
        }
    }
    int ans = 0;
    for(int i = 1; i <= m; i++) {
        ans = (ans + dp[n][i]) % MOD;
    }
    cout << ans << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve1();
    }
}


