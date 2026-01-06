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
const ll INF = 1e13;



void solve() {
    ll n; 
    cin >> n; 
    vll a(n);
    vin(a);
    ll sum = a[0];
    ll cur = a[0];
    bool isodd = a[0] & 1;
    for(int i = 1; i < n; i++) {
        if(isodd != (a[i] & 1)) {
            cur = max(cur + a[i], a[i]);
        }
        else {
            cur = a[i];
        }
        sum = max(sum, cur);
        isodd = a[i] & 1;
    }
    cout << sum << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


