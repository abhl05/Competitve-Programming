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
    int n, k;
    cin >> n >> k;
    vll a(n), b(n);
    vin(a);
    vin(b);
    while(all_of(a.begin(), a.end(), [](int x) {return x == 0;}) == 0) {
        for(int i = 0; i < n; i++) {
            ll min = a[i] < b[i] ? a[i] : b[i];
            a[i] -= min;
            b[i] -= min;
        }
        int t = a[n-1]%n;
        for(int i = n-1; i >= 1; i--) {
            a[i] = a[i-1] % n;
        }
        a[0] = t;
        k++;
        vout(a);
        cout << endl;
        vout(b);
        cout << endl;
    }
    cout << k << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

// for(int i = 0; i < n; i++) {
//         for(int j = 0; j < m; j++) {
//             if(a[i][j] == '1') {
//                 if(a[i-1][j] == '0' && a[i][j-1] == '0') {
//                     cout << "NO\n";
//                     return;
//                 }
//             }
//         }
//     }