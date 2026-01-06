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
    ll n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    vll a(n);
    vin(a);
    int pos = -1;
    for(int i = 0; i < n; i++) {
        if(s[i] == '0') {
            pos = i;
            a[i] = -INF;
        }
    }
    ll maxsum = -INF, cursum = 0;
    for(int i = 0; i < n; i++) {
        cursum += a[i];
        maxsum = max(maxsum, cursum);
        if(cursum < 0) cursum = 0;
    }
    if(maxsum == k) {
        cout << "YES\n";
        vout(a);
        cout << endl;
        return;
    }
    if(maxsum > k || (pos == -1 && maxsum < k)) {
        cout << "NO\n";
        return;
    }
    if(pos != -1) {
        ll L, R;
        maxsum = 0, cursum = 0;
        for(int i = pos + 1; i < n; i++) {
            cursum += a[i];
            maxsum = max(maxsum, cursum);
        }
        R = maxsum;
        maxsum = 0, cursum = 0;
        for(int i = pos-1; i >= 0; i--) {
            cursum += a[i];
            maxsum = max(maxsum, cursum);
        }
        L = maxsum;
        a[pos] = k - L - R;
    }
    // for(int i = 0; i<n; i++) {
    //     if(a[i] == -INF) a[i] = 0;
    // }
    cout << "YES\n";
    vout(a);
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


