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

void solve() { // try to find smallest value of ai that is >= to ai-1;
    ll n, m;
    cin >> n >> m;
    vll a(n), b(m);
    vin(a);
    cin >> m;
    bool res = true;
    ll t = min(a[0], m - a[0]);
    if(t < a[0]) a[0] = t;
    for(int i = 1; i < n; i++) {
        t = m - a[i];
        if(a[i] < a[i-1]) a[i] = t;
        if(t >= a[i-1] && t < a[i]) a[i] = t;
    }
    // vout(a);
    for(int i = 1 ;i < n; i++) {
        if(a[i] < a[i-1]) {
            res = false;
            break;
        }
    }
    
    if(res) cout << "YES\n";
    else cout << "NO\n";

    return;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

