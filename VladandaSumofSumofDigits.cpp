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


const int N = 2e5 + 10;
vll a(N, 0);
ll s = 0;

vll digits(ll x) {
    vll res;
    while(x) {
        res.push_back(x%10);
        x/=10;
    }
    return res;
}

void solve() {     
    ll n;
    cin >> n;
    cout << a[n] << endl;
    return;
}



int main() { 
    
    for(ll i = 1; i <= N; i++) {
        vll digit = digits(i);
        for(int j = 0; j < digit.size(); j++) {
            s+=digit[j];
        }
        a[i]=s;
    }
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


