#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define all(a) a.begin(),a.end()
#define vout(x) for(auto &i : x) cout << i << " ";
const int MOD = 1000000007;
const int INF = 1000000009;



void solve() {
    int n, k;
    cin >> n >> k;
    vll a(n);
    vin(a);
    sort(all(a));
    int mx = a[n-1];
    int mn = a[0];
    if((mx-1-mn > k) || (mx-mn-1 == k && mx == a[n-2])) {
        cout << "Jerry\n";
        return;
    }
    ll sum = accumulate(all(a), 0ll);
    cout << (sum%2 ? "Tom" : "Jerry") << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


