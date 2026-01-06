#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;

string intToBinary(int num) {
    string res;
    while (num > 0) {
        res = (char)('0' + (num % 2)) + res;
        num /= 2;
    }
    return res.empty() ? "0" : res;
}


void solve() { 
    ll x, y;
    cin >> x >> y;
    string xs = intToBinary(x), ys = intToBinary(y);
    int k = 0, z = 0;
    auto xp = xs.begin(), yp = ys.begin();
    while(*xp == *yp) {
        k++;
        xp++, yp++;
    }
    z = xs.size() + ys.size() - 2*k;
    while()
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

