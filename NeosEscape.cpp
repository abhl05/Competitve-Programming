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
    ll n;
    cin >> n;
    vll a;
    a.push_back(0);
    for(int i = 1; i <= n; i++) {
        ll x; 
        cin >> x;
        if(a.back() == x);
        else a.push_back(x);
    }
    a.push_back(0);
    int res = 0;

    for(int i = 1; i < a.size() - 1; i++) {
        if(a[i] > a[i-1] && a[i] > a[i+1]) {
            res++;
        }
    }
    cout << (res == 0 ? 1 : res) << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


