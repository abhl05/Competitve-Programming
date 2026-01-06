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
const int MOD = 1000000007;
const int INF = 1000000009;



void solve() {
    int n;
    cin >> n;
    vll a(n);
    bool ok = false;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        if(i > 0) {
            if(a[i] != a[i-1]) ok = true;
        }
    }
    if(!ok) {
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
    ll mx = *max_element(all(a));
    for(int i = 0; i < n; i++) {
        if(a[i] == mx) cout << "2 ";
        else cout << "1 ";
    }
    cout << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


