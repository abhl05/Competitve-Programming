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

double c, eps = 1e-4;

bool good(double x) {
    return x <= (c-(x*x*x*x));
}   


void solve() { 
    cin >> c;
    double l = 0;
    double r = 1e5;
    for(int i = 0; i < 50; i++) {
        double mid = (l+r)/2;
        if(good(mid)) {
            l = mid;
        }
        else r = mid;
        // cout << i << " " << l << " " << r << endl;
    }
    cout << setprecision(7) << l*l << endl;
    return;
}

int main() { 
    fastIO();
    {
        solve();
    }
}

