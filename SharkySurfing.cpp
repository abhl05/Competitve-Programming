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
    int n, m, L;
    cin >> n >> m >> L;
    vector <pair<int, int>> hurdle(n);

    for(int i = 0; i < n; i++) {
        ll l, r;
        cin >> l >> r;
        hurdle[i].first = l;
        hurdle[i].second = r-l+2;
    }
    multimap <int, int> power;
    for(int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        power.emplace(x, y);
    }
    // for(auto i : hurdle) cout << i.first << " " << i.second << endl;
    //     cout << "o" <<endl;
    // for(auto i : power) cout << i.first << " " << i.second << endl;
    int res = 0;
    int jumpPower = 1;
    for(int i = 0; i < n; i++) {
        int key = hurdle[i].first;
        int jump = hurdle[i].second;
        vector <int> temp;
        for(auto it = power.begin(); it != power.end(); it++) {
            if(it->first < key)temp.push_back(it->second);
        }
        sort(temp.rbegin(), temp.rend());
        for(int j = 0; j < temp.size(); j++) {
            if(jumpPower >= jump)break;
            jumpPower+=temp[j];
            res++;
            
        }
        if(jumpPower<jump) {
            cout << -1 << endl;
            return;
        }
        jumpPower -= jump;
    }
    cout << res << endl;
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

