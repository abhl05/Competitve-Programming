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
const int INF = 1000000009;



void solve() {
    ll n, x;
    cin >> n >> x;
    int c = __builtin_popcountll(x);
    if(x == 1) {
        if(n%2) cout << n << endl;
        else cout << n + 3 << endl;
        return;
    }
    if(x == 0) {
        if(n == 1) cout << -1 << endl;
        else if(n%2 == 0) cout << n << endl;
        else cout << n + 3 << endl;
        return;
    }
    if(c >= n) {
        cout << x << endl;
    }
    else if((n-c)%2 == 0) {
        cout << x + n-c << endl;
    }
    else cout << x + n - c + 1 << endl;
    
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


