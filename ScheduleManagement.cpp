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


ll n, m;
vll a;
unordered_map <ll, ll> cnt;

bool good(ll time) {
	ll freework = 0, needwork = 0;
	for(int i = 1; i <= n; i++) {
		if(time >= cnt[i]) {
			freework+=(time-cnt[i])/2;
		}
		else needwork+= (cnt[i]-time);
	}
	return freework >= needwork;
}

void solve() { 
	cin >> n >> m;
	a.resize(m);
	for(int i = 0; i < m; i++) {
		cin >> a[i];
		cnt[a[i]]++;
	}
	// for(auto b : cnt) cout << b.first << " " << b.second << endl;
	ll l = 0, r = 2*m;
	while(r-l > 1) {
		ll m = (r+l)/2;
		if(good(m)) {
			r = m;
		} else l = m;
	}
	cout << r << endl;
	cnt.clear();
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


