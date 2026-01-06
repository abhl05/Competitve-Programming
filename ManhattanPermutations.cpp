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
const int SIZE = 2e5+10;

ll a[SIZE];
void solve() { 
    ll n, k;
    cin >> n >> k;
    ll maxk = 0;
    
    for(ll i = 1, j = n; i <= n; i++, j--) {
        a[i] = i;
        maxk += abs(j-i);
    }

    if(k%2 or maxk < k) {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
    int l = 1, r = n;
    while(l < r) {
        if(k < 2*(r-l)) {
            r--;
        }
        else {
            swap(a[r], a[l]);
            k -= 2*(r-l);
            r--;
            l++;
        }
    }
    for(int i = 1; i <= n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


