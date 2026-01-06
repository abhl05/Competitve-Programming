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
	int n, k, res = 0; 
    cin >> n >> k;
    vll a(n);
    vin(a);
    if(n == k) {
        for(int i = 1; i < n; i+=2) {
            if(a[i] != (i+1)/2) {
                res=(i+1)/2;
                cout << res << endl;
                return;
            }
        }
        res = k/2 + 1;
        cout << res << endl;
    }
    else {
        for(int i = 1; i <= n - k + 1; i++) {
            if(a[i] != 1) {
                cout << "1\n";
                return;
            }
        }
        cout << "2\n";
        return;
    }    
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


