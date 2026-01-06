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
	ll x, k;
	cin >> x >> k;
	if((x != 1 && k != 1) || (x == 1 && k == 1)) {
		cout << "NO\n";
		return;
	}
	if(x == 1) {
		if(k != 2) {
			cout << "NO\n";
			return;
		}
	}
	else {
		for(ll i = 2; i*i <= x; i++) {
			if(x%i==0) {
				cout << "NO\n";
				return;
			}
		}
	}
	cout << "YES\n";
	return;
}


int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


