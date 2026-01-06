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

ll n, x, y;
bool good(ll m) {
    ll time = m - min(x, y);
    if(time < 0) return false;
    return (time/x + time/y) >= n-1;
}


void solve() { 
    cin >> n >> x >> y;
    ll l = 0; // bad
    ll r = n*max(x, y); // good
    while(r-l > 1) {
        ll m = (r+l)/2;
        if(good(m)) {
            r = m;
        } else {
            l = m;
        }
    }
    cout << r << endl;
}

int main() { 
    fastIO();
    {
        solve();
    }
}

