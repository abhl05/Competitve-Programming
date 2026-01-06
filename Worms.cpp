#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";

int lowerbound(vector <ll> &v, int key) {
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
    cin >> n;
    vll a(n);
    vin(a);
    cin >> m;
    vll q(m);
    vin(q);
    for(int i = 1; i < n; i++) {
        a[i] += a[i-1];
    }
    for(int i = 0; i < m; i++) {
        int x = lowerbound(a, q[i]) + 1;
        cout << x << endl;
    }
}

int main() { 
    fastIO();
    solve();
}

