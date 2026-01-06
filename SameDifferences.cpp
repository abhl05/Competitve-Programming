#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

void solve() {
    ll n, ans = 0;
    cin >> n;
    vll a(n,0);
    unordered_map<ll, ll> hsh;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        a[i] -= i;
        hsh[a[i]]++;
    }
    for(auto &p : hsh) {
        ll count = p.second;
        ans += (count*(count-1)/2) ;
    }

    cout << ans << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

