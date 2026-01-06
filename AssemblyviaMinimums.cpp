#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";

void solve() { 
    int n;
    cin >> n;
    int k = n*(n-1)/2;
    vector <int> b(k);
    vin(b);
    sort(b.begin(), b.end());
    for(int i = 0; i < k; i+=--n)cout << b[i] << " ";
    cout << "1000000000";
    cout << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

