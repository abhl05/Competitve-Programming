#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";
#define all(a) a.begin(),a.end()
const int maxn = 200100;
const int MOD = 1000000007;
const ll INF = 1e13;

void solve() {
    ll n, m;
    cin >> n >> m;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(i%2 == 0) {
                cout << "#";
            }
            else {
                if(i/2 % 2 == 0) {
                    if(j == m - 1) cout << "#";
                    else cout << ".";
                } else {
                    if(j == 0) cout << "#";
                    else cout << ".";
                }
            }
        }
        cout << endl; 
    }
}

int main() {
    fastIO();
    int tc = 1; 
    while(tc--) {
        solve();
        cout << endl; 
    }
    return 0;
}