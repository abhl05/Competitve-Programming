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

void solve() {
    ll n,k,q;
    cin>>n>>k>>q;

    vll nums(k+1);
    nums[0] = 0;
    for (ll i=1;i<=k;i++) cin>>nums[i];

    vll time(k+1);
    time[0] = 0;
    for (ll i=1;i<=k;i++) cin>>time[i];

    for (ll i=0;i<q;i++) {
        ll x;
        cin>>x;
        ll left = 0,right = k, mid,result = 0;
        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] <= x) {
                result = mid;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        if (nums[result] == x) {
            cout<<time[result]<<" ";
        } else {
            double speed = 1.0*(nums[result+1] - nums[result])/(time[result+1] - time[result]);
            ll val = time[result] + floor((x - nums[result])/speed);
            // cout<<nums[result]<<" "<<speed<<" ";
            cout<<val<<" ";
        }
    }
    cout << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


