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
    ll max = n, min = 1, first = 0, last = n-1;
    while(first < last) {
        if(a[first] != min && a[last] != max && a[first] != max && a[last] != min) {
            int l = first + 1;
            int r = last + 1;
            cout << l << " " << r << endl;
            return;
        }
        if(a[first] == min) {
            first++;
            min++;
        }
        if(a[first] == max) {
            first++;
            max--;
        }
        if(a[last] == max) {
            last--;
            max--;
        }
        if(a[last] == min) {
            last--;
            min++;
        }
        
    }
    cout << -1 << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

