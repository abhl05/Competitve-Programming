#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";
#define all(a) a.begin(),a.end()
const int maxn = 200100;
const int MOD = 1000000007;
const ll INF = 1e13;

int n, a[maxn], b[maxn], m, p[maxn], ans[maxn][2];

void swaparr(int x, int y) {
    if(x == y) return;
    ans[++m][0] = x;
    ans[m][1] = y;
    swap(a[x], a[y]);
    swap(p[a[x]], p[a[y]]);
    swap(b[x], b[y]);
    return;
}

void solve() {
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        p[a[i]] = i;
    }
    for(int i = 1; i <= n; i++) {
        cin >> b[i];
    }
    m = 0; 
    int x = 0; 
    for(int i = 1; i <= n; i++) {
        if(a[i] == b[i]) {
            if(n%2 == 0 || x) {
                cout << "-1\n";
                return;
            }
            x = i;
        }
        else if(b[p[b[i]]] != a[i]) {
            cout << "-1\n";
            return;
        }
    }
    if(n & 1) {
        swaparr(x, (n+1)/2);
    }
    for(int i = 1; i <= n/2; i++) {
        swaparr(p[b[i]], n - i + 1);
    }
    cout << m << endl;
    for(int i = 1; i <= m; i++) {
        cout << ans[i][0] << " " << ans[i][1] << endl;
    }
    return;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


