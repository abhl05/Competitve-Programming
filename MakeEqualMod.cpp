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
    set <ll> s;
    int j = 0;
    for(ll i = 2; i <= 1e18; i*=2) {
        for(ll j = 0; j < n; j++) {
            s.insert(a[j]%i);
        }
        if(s.size() == 2) {
            cout << i << endl;
            return;
        }
        else s.clear();
    }
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

