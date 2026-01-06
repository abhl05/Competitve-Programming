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
    int sum = 0;
    for(int i = n-1; i >= 0; i-=2) {
        sum += 2*i;
    }
    // cout << sum << endl;
    int res = 0;
    while(sum >= 0) {
        sum -= 2;
        res++;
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


