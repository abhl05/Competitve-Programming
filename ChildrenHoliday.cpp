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

int m, n;
vector <int> t, y, z, ans;

bool good(int time) {
    int num_balloon = 0;
    for(int i = 0; i < n; i++) {
        num_balloon += (time/(t[i]*z[i] + y[i])) + min((time % (t[i]*z[i] + y[i]))/t[i], z[i]);
    }
    return num_balloon >= m;
}


void solve() { 
    cin >> m >> n;
    t.resize(n); y.resize(n); z.resize(n); ans.resize(n);
    for(int i = 0; i < n; i++) {
       cin >> t[i] >> y[i] >> z[i];
    }
    if(m == 0) {
        cout << 0 << endl;
        for(int i=0; i<n; i++) {
            cout << "0 ";
        }
        return;
    }
    int l = 0, r = 1e7;
    while(r-l > 1) {
        int mid = (r+l)/2;
        if(good(mid)) {
            r = mid;
        } else l = mid;
    }
    cout << r << endl;
    int time = r;
    int blown = 0;
    for(int i = 0; i < n; i++) {
        ans[i] = (time/(t[i]*z[i] + y[i])) + min((time % (t[i]*z[i] + y[i]))/t[i], z[i]);
        if(blown + ans[i] >= m) {
            ans[i] = m - blown;
            i++;
            while(i < n) {
                ans[i] = 0;
            }
            break;
        }
        blown += ans[i];
    }   
    vout(ans);
    cout << endl;
    return;
}


int main() { 
    fastIO();
    {
        solve();
    }
}

