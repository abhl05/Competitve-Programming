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
    ll n; 
    cin >> n;
    vll a(n);
    vin(a);
    ll sum = accumulate(a.begin(), a.end(), (ll)0);
    double avg = sum*1.0/n;
    double avgg = avg/2.0;
    if(n <= 2) {
        cout << -1 << endl;
        return;
    }
    sort(a.begin(), a.end());
    ll unhappy = lower_bound(a.begin(), a.end(), avgg) - a.begin();
    // cout << unhappy << endl;
    if(unhappy > n/2) {
        cout << 0 << endl;
        return;
    }
    int last_idx = n/2 + 1;
    // cout << last_idx << endl;
    ll x = (a[--last_idx])*2*n - sum;
    cout << ++x << endl;
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

