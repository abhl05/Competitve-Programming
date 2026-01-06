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
const int MOD = 1000000007;
const ll INF = 1e13;



int n, k;
string s;
vll a;

bool good(int x) {
    string news;
    for(int i = 0; i < n; i++) {
        if(a[i] > x) news.push_back(s[i]);
    }
    int seg = 0;
    for(int i = 0; i < news.size(); i++) {
        if(news[i] == 'B' && (i == 0 || news[i-1]=='R')) seg++;
    }
    // cout << news << " " << seg << endl;
    return seg <= k;
}


void solve() {
    cin >> n >> k;
    cin >> s;
    a.resize(n);
    vin(a);
    int seg = 0;
    for(int i = 0; i < n; i++) {
        if(s[i] == 'B' && (i == 0 || s[i-1]=='R')) seg++;
    }
    // cout << seg << endl;
    if(seg <= k) {
        cout << 0 << endl;
        return;
    }
    int l = 0, r = 1e9;
    while(r-l > 1) {
        int m = (l+r)/2;
        // cout << m << endl;
        if(good(m)) r = m;
        else l = m;
    }
    cout << r << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


