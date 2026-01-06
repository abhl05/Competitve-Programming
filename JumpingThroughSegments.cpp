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


ll n;
vector <pair<ll, ll>> seg;

bool good(ll k) {
	ll l = 0, r = 0;
	for(auto p : seg) {
		// cout << l << " " << r << endl;

		l = max(l-k, p.first);
		r = min(r+k, p.second);
		if(l > r) return false;
	}
	return true;
}

void solve() {
	cin >> n;	
	seg.resize(n);
	for(int i = 0; i < n; i++) {
		cin >> seg[i].first >> seg[i].second;
	}
	for(auto p : seg) {
		// cout << p.first << " " << p.second << endl;
	}
	ll l = -1, r = 1e9;
	while(r - l > 1) {
		// cout << l << " " << r << endl;
		ll m = (r+l)/2;
		if(good(m)) {
			r = m;
		}
		else l = m;
	}
	cout << r << endl;
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


