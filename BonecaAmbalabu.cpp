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


void solve() { 
    int n;
    cin >> n;
    vll a(n);
    vin(a);
    vll cnt(30, 0);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < 30; j++) {
            cnt[j] += ((a[i] >> j) & 1);
        }
    }
    ll ans = -1;
    for(int i = 0; i < n; i++) {
        ll total = 0;
        for(int j = 0; j < 30; j++) {
            bool k = (a[i] >> j) & 1;
            if(k) total += (1<<j)*(n-cnt[j]);
            else total += (1<<j)*cnt[j];
        }
        ans = max(ans, total);
    }
    cout << ans << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


