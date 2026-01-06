#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";
#define all(a) a.begin(),a.end()
const int MOD = 1000000007;
const ll INF = 1e13;



void solve() {
    int n, k;
    cin >> n >> k;
    int m, used = 0;
    for(int i = 0; i < k; i++) {
        int r, c;
        cin >> r >> c;
        used += 2 - (r==c);
    }
    m = n - used;
    vector <ll> dp(m+1);
    dp[0] = dp[1] = 1;
    for(int i = 2; i <= m; i++) {
        dp[i] = (dp[i-1] + 2*(i-1)*dp[i-2])%MOD;
    }
    cout << dp[m] << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


