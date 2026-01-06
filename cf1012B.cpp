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
    int n, m;
    cin >> n >> m;
    if(n == 1 && m == 1) {
        cout << "YES\n";
        return;
    }
    vector <string> a(n);

    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    if(n > 1 && m > 1) {
        for(int i = 1; i < n; i++) {
            for(int j = 1; j < m; j++) {
                if(a[i][j] == '1' && a[i-1][j] == '0' && a[i][j-1] == '0') {                    
                    cout << "NO\n";
                    return;                    
                }
            }
        }
    }
    cout << "YES\n";
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}
