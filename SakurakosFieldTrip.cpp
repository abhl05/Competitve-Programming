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
    int n;
    cin >> n; 
    vll a(n);
    vin(a);
    for(int i = 1; i < n/2; i++) {
        if(a[i] == a[i-1] || a[n-i-1] == a[n-i]) {
            if(a[i] != a[n-i-1]) swap(a[i], a[n-i-1]);
        }
    }
    // vout(a);
    // cout << endl;
    int seg = 0, ans = 0;
    for(int i = 1; i < n; i++) {
        if(a[i] == a[i-1]) seg++;
        else {
            // cout << seg << endl;
            ans += seg;
            seg = 0;
        }
    }
    ans+=seg;
    // ans = (ans == 0 ? ans : ++ans);
    cout << ans << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


