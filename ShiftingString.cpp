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

ll lcm(ll a, ll b) {
    return (a/__gcd(a, b))*b;
}

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector <int> a(n);
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a[i] = x-1;
    }
    string news;
    for(int i = 0; i < n; i++) {
        news.push_back(s[a[i]]);
    }
    if(s == news) {
        cout << 1 << endl;
        return;
    }
    vector <ll> vis(n, 0);
    ll res = 0;
    for(int i = 0; i < n; i++) {
        int j = i;
        if(vis[i]) continue;
        ll cnt = 0;
        string temp;
        while(!vis[j]) {
            vis[j] = 1;
            temp+=s[a[j]];
            j = a[j];
        }
        for(int i = 1; i <= temp.size(); i++) {
            string shifted = temp.substr(i) + temp.substr(0, i);
            if(shifted == temp) {
                cnt = i;
                break;
            }
        }

        res = res==0?cnt:lcm(res, cnt);
    }
    cout << res << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


