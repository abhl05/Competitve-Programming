#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;

void solve() { 
    ll n;
    cin >> n;
    vll a(n);
    vin(a);
    ll cnt;
    ll ans = 0;
    for(int i = 29; i >= 0; i--) {
        cnt = 0;
        for(int j = 0; j < n; j++) {
            if(a[j]>=(1<<i)  &&  a[j] < (1<<(i+1)))cnt++; // The Second Code just checks a[j] & (1 << i), 
                            //which doesn't consider range grouping. 
                            //It will count all numbers with the i-th bit set, even if their leading bit is different.
        }
        ans += cnt*(cnt - 1)/2;
    }
    cout << ans << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

