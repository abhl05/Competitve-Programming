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
const int INF = 1000000009;

char dist(const vector <ll> &a, int id) {
    int distl = (id == 0 ? INF : a[id] - a[id-1]);
    int distr = (id == a.size()-1 ? INF : a[id+1] - a[id]);
    if(distr < distl) return 'r';
    else return 'l';
}

void solve() {
    int n;
    cin >> n;
    vll a(n);
    vin(a);
    vector <int> l(n), r(n);
    for(int i = 1; i < n; i++) {
        r[i] = r[i-1] + (dist(a, i-1) == 'r' ? 1 : a[i] - a[i-1]);
    }
    for(int i = n-2; i >= 0; i--) {
        l[i] = l[i+1] + (dist(a, i+1) == 'l' ? 1 : a[i+1] - a[i]);
    }
    int m;
    cin >> m;
    while(m--) {
        int x, y;
        cin >> x >> y;
        x--, y--;
        if(x > y) {
            cout << l[y] - l[x] << endl;
        }
        else cout << r[y] - r[x] << endl;
    }
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


