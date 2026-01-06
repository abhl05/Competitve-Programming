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
	ll n, k, mx = 0, ans = 0;
	cin >> n >> k;
	map <ll, ll> cnt;
	for(int i = 0; i < n; i++) {
		ll x; 
		cin >> x;
		if(x%k == 0) continue;
		x = k - x%k;
		cnt[x]++;
		mx = max(mx, cnt[x]);
	}
	for (auto &p : cnt) {
		if (p.second == mx) {
			ans = k * 1ll * (p.second - 1) + p.first + 1;
		}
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


