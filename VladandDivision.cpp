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



void solve() { 
    int n, ans = 0;
    cin >> n;
    map <int, int> cnt;
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if(!cnt[x]) {
            ans++;
            cnt[((1<<31)-1)^x]++;
        }
        else cnt[x]--;
    }
    cout << ans << endl;
    return;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}


