#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";


void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    bool afound = false;
    int segmentSize = 0, res = 0;
    for(int i = 0; i < n; i++) {
        if(s[i] == 'b') {
            afound = false;
            res += segmentSize;
            segmentSize = 0;
        }
        else if(s[i] == 'a') {
            afound = true;
            segmentSize++;
        }
        else {
            segmentSize++;
        }
    }
    if(afound)res += segmentSize;
    cout << res << endl;
}

int main() { 
    fastIO();
    solve();
    return 0;
}

