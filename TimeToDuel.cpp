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
    int zerocnt = 0;
    for(int i = 0; i < n; i++) {
        if(a[i] == 0) {
            zerocnt++;
            if(i!=n-1) {
                if(a[i] == a[i+1]) {
                    cout << "YES\n";
                    return;
                }
            }
        }
    }
    if(zerocnt)cout <<"NO\n";
    else cout << "YES\n";
    return;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


