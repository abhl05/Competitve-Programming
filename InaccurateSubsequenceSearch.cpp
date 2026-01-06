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
	ll n, m, k;
    cin >> n >> m >> k;
    set <ll> a;
    vll b;
    for(int i = 0; i < n; i++) {
        ll x; 
        cin >> x; 
        a.insert(x);
    }
    for(int i = 0; i < m; i++) {
        ll x;
        cin >> x;
        b.push_back(x);
    }
    ll res = 0;
    for(int i = 0; i < m; i++) {
        if(a.find(b[i]) != a.end()) res++;
    }
    cout << res << endl;
}


int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


