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

ll binexp(ll a, ll b, ll mod) {
    a %= mod;
    ll res = 1;
    while(b > 0) {
        if(b&1) {
            res = res*a % mod;
        }
        a = a*a%mod;
        b >>= 1;
    }
    return res;
}

void solve() {
    int n;
    cin >> n;
    vector <int> arr(n);
    vin(arr);
    int g = 0;
    for(int i = 0; i < n; i++) {
        g = __gcd(arr[i], g);
    }
    int cnt = 0;
    for(int i = 0; i < n; i++) {
        arr[i]/=g;
        if(arr[i] == 1) cnt++;
    }
    if(cnt) {
        cout << n - cnt << endl;
    } else {
        vector<int> dist(5001, -1);
        queue<int> q;
        for (int i = 0; i < n; i++) {
            dist[arr[i]] = 0;
            q.push(arr[i]);
        }
        while (!q.empty()) 
        {
            int now = q.front();
            q.pop();
            for (int i = 0; i < n; i++) {
                int wow = __gcd(arr[i], now);
                if (dist[wow] == -1) {
                    dist[wow] = dist[now] + 1;
                    q.push(wow);
                }
            }
            if (dist[1] != -1) break;
        }
        cout << n - 1 + dist[1] << endl;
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


