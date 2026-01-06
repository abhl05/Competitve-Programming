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
	vll b(n);
	vin(b);
	map <ll, ll> cnt;
	for(int i = 0; i < n; i++) {
		cnt[i+1-b[i]] += b[i];
	}
	ll max = -1;
	for(auto p : cnt) {
		if(p.second > max) max = p.second;
	}
	cout << max << endl;
}


int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt ;
    while(tt--) {
        solve();
    }
}


