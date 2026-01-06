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

void solve() { 
    int n; 
    cin >> n;
    if(n%2 == 0) {
        cout << -1 << endl;
        return;
    }
    vector <int> a(n);
    int x = ((n-1)/2) + 1;
    int i = 0;
    int k = 1;
    while(k <= n) {
        a[i] = k;
        i += x;
        i %= (n);
        k++;
    }
    vout(a);
    cout << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

