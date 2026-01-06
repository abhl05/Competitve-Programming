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
    int n, x, m;
    cin >> n >> x >> m;
    int c, d;
    bool found = false;
    for(int i = 0; i < m; i++) {
        int l, r;
        cin >> l >> r;
        if(l <= x && x <= r && !found) {
            c = l, d = r;
            found = true;
        }
        if(found) {
            if(l<=d && r>=c) { // if not disjoint then connect
                // cout << c << " " << d << endl;
                c = min(c, l);
                d = max(d, r);
            }
        }
    }
    if(!found) {
        cout << 1 << endl;
        return;
    }
    cout << d-c+1 << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

