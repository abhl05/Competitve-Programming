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



void solve() {
    int n;
    cin >> n;
    string s, seq;
    cin >> s;
    vector <int> subseq;
    for(int i = 0; i < n; i++) {
        while(!subseq.empty() && s[subseq.back()] < s[i]) subseq.pop_back();
        subseq.push_back(i);
    }
    int m = subseq.size() - 1;
    int ans = 0;
    while(ans <= m && s[subseq[ans]] == s[subseq[0]]) ans++;
    ans = m-ans+1;
    for(int i = 0; i <= m; i++) {
        if(i < m-i) {
            swap(s[subseq[i]], s[subseq[m-i]]);
        }
    }
    for(int i = 1; i < n; i++) {
        if(s[i] < s[i-1]) {
            ans = -1;
            break;
        }
    }
    cout << ans << endl;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


