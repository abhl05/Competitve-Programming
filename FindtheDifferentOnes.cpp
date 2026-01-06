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

void solve() { // PRE COMPUTATION ~!!!!
	int n;
	cin >> n;
	vector <int> a(n+1), ans(n+1);
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	int right = 1;
	for(int i = 1; i <= n; i++) {
		while(right <= n && a[i] == a[right])++right;
		ans[i] = right;
	}
	int q;
	cin >> q;
	while(q--) {
		int l, r;
		cin >> l >> r;
		if(r < ans[l] || ans[l]>n) {
			cout << -1 << " " << -1 << endl;
			continue;
		}
		cout << l << " " << ans[l] << endl;
	}
	cout << endl;
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


