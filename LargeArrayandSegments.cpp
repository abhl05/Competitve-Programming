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
	ll n, k, x;
	cin >> n >> k >> x;
	vll a(n);
	vin(a);
	ll sum = accumulate(a.begin(), a.end(), (ll)0);
	if(sum >= x) {
		int ll l = 0, r = -1;
		ll sum_win = 0;
		for(int i = 0; i < n; i++) {
			sum_win+=a[i];
			if(sum_win >= x) {
				r = i;
				break;
			}
		}
		ll res1 = 0, res2 = 0;
		bool crossed = false;
		while(l < n) {
			// cout << l << "    " << r << endl;
			// cout << "res  " << res1 << " " << res2 << endl;
			if(sum_win >= x) {
				if(crossed) {
					res2++;
				}
				else res1++;
				sum_win = sum_win - a[l] + a[(r+1)%n];
				// cout << sum_win << endl;
				l++;
				if(r+1>=n) {
					crossed = true;
				}
				r = (r+1)%n;
			}
			else {

				if(r+1>=n) {
					crossed = true;
				}
				r = (r+1)%n;
				sum_win += a[r];
				// cout << sum_win << endl;

			}
		}
		ll res = res1*k + res2*(k-1);
		cout << res << endl;
		// cout << res1 << endl;
		// cout << res2 << endl;
	}
	else {
		ll times = x/sum;
		// cout << "sum    " << sum << endl;
		if(times > k) {
			cout << 0 << endl;
			return;
		}
		int ll l = 0, r = -1;
		ll sum_win = sum*1LL*times;
		for(int i = 0; i < n; i++) {
			sum_win+=a[i];
			if(sum_win >= x) {
				r = i;
				break;
			}
		}
		ll res1 = 0, res2 = 0;
		bool crossed = false;
		while(l < n) {
			// cout << l << "    " << r << endl;
			// cout << "res  " << res1 << " " << res2 << endl;
			if(sum_win >= x) {
				if(crossed) {
					res2++;
				}
				else res1++;
				sum_win = sum_win - a[l] + a[(r+1)%n];
				// cout << sum_win << endl;
				l++;
				if(r+1>=n) {
					crossed = true;
				}
				r = (r+1)%n;
			}
			else {

				if(r+1>=n) {
					crossed = true;
				}
				r = (r+1)%n;
				sum_win += a[r];
				// cout << sum_win << endl;

			}
		}
		k = k - times;
		ll res = res1*k + res2*(k-1);
		cout << ++res << endl;	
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


