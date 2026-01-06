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
    int n;
    cin >> n;
    vll a(n);
    vin(a);
    sort(a.begin(), a.end());
    int k;
    cin >> k;
    while(k--) {
        int low, high;
        cin >> low >> high;
        int L = -1;
        int R = n;
        while(R-L > 1) {
            int mid = (R+L)/2;
            if(a[mid]<=high) {
                L = mid;
            } else {
                R = mid;
            }
        }
        high = R;
        L = -1;
        R = n;
        while(R-L > 1) {
            int mid = (R+L)/2;
            if(a[mid]<low) {
                L = mid;
            } else {
                R = mid;
            }
        }
        low = R;
        cout << high - low << " ";
    }

}

int main() { 
    fastIO();
    {
        solve();
    }
}

