#include <bits/stdc++.h>
using namespace std;


#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";

void solve() { 
    int n, m, k;
    cin >> n >> m >> k;
    int res = k/n;
    if(k%n != 0)res += 1;
    if(res == m || m == 1) {
        cout << m << endl;
        return;
    }
    int g = m - (res) + 1;
    res = ceil(res*1.0/g);
    // res += (k%n);
    cout << res << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}
