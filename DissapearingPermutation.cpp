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
	int n;
	cin >> n;
	vll p(n), d(n);
	vin(p);
	vin(d);
	int res = 0;
	for(int i = 0; i < d.size(); i++) {
		if(p[d[i]-1] != d[i]) {
			int key = d[i];
			int idx = d[i] - 1;
			while(p[idx] != key) {
				key = p[idx];
				idx = find(p.begin(), p.end(), key) - p.begin();
				res++;
			}
			p[idx] = 0;
		}
		else res++;
		cout << res << " ";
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


