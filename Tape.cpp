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
	ll n, m, k, len = 0;
	cin >> n >> m >> k;
	vll b(n), dist(n-1);
	if(n == k) {
		cout << k << endl;
		return;
	}
	for(int i = 0; i < n; i++) {
		cin >> b[i];
		if(i == 0)continue;
		dist[i-1] = (b[i] - b[i-1]);
	}
	
	sort(dist.begin(), dist.end());
	for(int i = 0; i < n-k; i++) {
		len+=dist[i];
	}
	cout << len+k << endl;
}


int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt;
    while(tt--) {
        solve();
    }
}


