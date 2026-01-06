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
    ll x, n, m;
    cin >> x >> n >> m;
    ll xmin, xmax, xcopy = x;
    ll ncopy = n, mcopy = m;
    while(ncopy || mcopy) {
        if(xcopy == 0)break;
        if((xcopy%2 == 0 && mcopy) || !ncopy) {
            xcopy /= 2;
            mcopy--;
        }
        else if(ncopy) {
            xcopy/=2;
            ncopy--;
        }
        else break;
    }
    xmin = xcopy;
    xcopy = x;
    ncopy = n;
    mcopy = m;
    while(ncopy || mcopy) {
        if(xcopy == 0)break;
        if((xcopy%2 == 0 && ncopy) || !mcopy) {
            xcopy /= 2;
            ncopy--;
        }
        else if(mcopy) {
            xcopy = ceil(xcopy/2.0);
            mcopy--;
        }
        else break;
    }
    xmax = xcopy;
    cout << xmin << " " << xmax << endl;
}

int main() { 
    fastIO();
    int tt;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

