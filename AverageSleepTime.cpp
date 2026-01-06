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
    ll n, k;
    cin >> n >> k;
    ll a[n];
    vin(a);
    int l = 0, r = k-1;
    double sum = accumulate(a, a + k, 0);
    double avg = sum;
    // cout << sum << endl;
    int prev = l;
    l++, r++;
    while(r != n) {
        sum -= a[prev];
        sum += a[r];
        avg += sum;
        prev = l;
        l++, r++;
        // cout << sum << endl;
    }
    avg/=(n-k+1);
    // long double avg = (allsum*1.0)/(n-k+1);
    cout << fixed << setprecision(6) << avg;
    // printf("%f", avg);
}

int main() { 
    // fastIO();
    // int tt;
    // cin >> tt;
    // while(tt--) {
        solve();
    // }
}

