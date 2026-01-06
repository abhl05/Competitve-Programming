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
    vll a(n);
    vin(a);
    ll max_sum1 = -1e10, max_sum2 = -1e10, cur_sum = 0, sum = 0;
    for(int i = 0; i < n; i++) {
        sum += a[i];
    }
    for(int i = 1; i < n; i++) {
        cur_sum += a[i];
        max_sum1 = max(max_sum1, cur_sum);
        if(cur_sum < 0) cur_sum = 0;
    }
    cur_sum = 0;
    for(int i = 0; i < n-1; i++) {
        cur_sum += a[i];
        max_sum2 = max(max_sum2, cur_sum);
        if(cur_sum < 0) cur_sum = 0;
    }
    ll max_sum = max(max_sum1, max_sum2);
    if(max_sum < sum) cout << "YES\n";
    else cout << "NO\n";
    return;
}

int main() { 
    fastIO();
    int tt=1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

