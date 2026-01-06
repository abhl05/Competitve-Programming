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
    vll a(n), pf(n+1);
    pf[0] = 0;
    vin(a);
    set <ll> mp;
    mp.insert(0);
    ll res = 0, x = 0;
    for(int i = 0; i < n; i++) {
        x += a[i];
        if(mp.find(x) != mp.end()) { // if pf is found then add INF to the previous segment
            res++;                   // and start new pf from current idx and res++
            mp.clear();
            mp.insert(0);
            x = a[i];
        }
        mp.insert(x);
    }
    cout << res << endl;
}

int main() { 
    fastIO();
    {
        solve();
    }
}

