#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";

int lowerbound(vector <int> &v, int key) {
    int low = 0, high = v.size() - 1, mid;
    while(high - low > 1) {
        mid = (high + low)/2;
        if(v[mid] < key) {
            low = mid + 1;
        }
        else { // v[mid] >= key 
            high = mid; // as we want to include the equal value
        }
    }
    if(v[low] >= key) { //first check the smaller one (low)
        return low;
    }
    else if(v[high] >= key) {
        return high;
    }
    else return -1;
}

void solve() { 
    ll n, m;
    cin >> n >> m;
    vector<int> a(m);
    vin(a);
    sort(a.begin(), a.end());
    ll res = 0, x, y;
    for(int k = 1; k <= n-1; k++) {

        x = m - (lowerbound(a, k));
        y = m - (lowerbound(a, n-k));
        if(lowerbound(a, k) == -1) x = 0;
        if(lowerbound(a, n-k) == -1) y = 0;

        res += (x*y - min(x, y));
    }
    cout << res << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

