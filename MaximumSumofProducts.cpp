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
    int n;
    cin >> n;
    vll a(n), b(n);
    vin(a);
    vin(b);
    vll pre(n+1, 0);
    for(int i = 0; i < n; i++) {
        pre[i+1] = pre[i] + a[i]*b[i];
    }
    ll ans = pre[n];
    for(int i = 0; i < n; i++) {
        ll cur = a[i]*b[i];
        for(int l = i-1, r = i+1; l >= 0 && r < n; l--, r++) {
            cur += a[l]*b[r];
            cur += a[r]*b[l];
            ans = max(ans, cur + pre[l] + pre[n] - pre[r+1]);
        }
        cur = 0;
        for(int l = i, r = i+1; l >= 0 && r < n; l--, r++) {
            cur += a[l]*b[r];
            cur += a[r]*b[l];
            ans = max(ans, cur + pre[l] + pre[n] - pre[r+1]);
        }
    }
    cout << ans << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve();
    }
}


