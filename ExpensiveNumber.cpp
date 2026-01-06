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
	string s;
	cin >> s;
	int n = s.size();
	int res = 0;
	for(int i = 0; i < n; i++) {
		if(s[i] != '0')res++;
	}
	int k = 0;
	for(int i = n-1; i >= 0; i--) {
		if(s[i] != '0') break;
		k++;
	}
	res += k;
	cout << --res << endl;
}


int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


