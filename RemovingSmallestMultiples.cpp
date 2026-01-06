#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;

void solve() { //sieve but reverse to find the minimum divisor
    ll n;
    cin >> n;;
    bool a[n + 1];
    string str;
    cin >> str;
    for (int i = 1; i <= n; i++) {
        a[i] = (str[i - 1] == '1');
    }
    int cost[n + 1];
    for(int i = n; i >= 1; i--) {
        for(int j = i; j <= n; j+=i) {
            if(a[j]) break;
            cost[j] = i;
        }
    }
    ll ans = 0;
    for(int i = 1; i <= n; i++) {
        if(!a[i]) ans += cost[i];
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

