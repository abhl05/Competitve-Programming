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
    string s, revs;
    cin >> s;
    revs = s;
    bool res = true;
    reverse(revs.begin(), revs.end());
    if(s == revs) {
        cout << 0 << endl;
        return;
    }
    int min_count = INT_MAX;
    for(int i = 0; i < 26; i++) {
        char ch = 'a' + i;
        int l = 0, r = n-1, count = 0;
        while(l<r) {
            if(s[l] != s[r]) {
                if(s[l] == ch || s[r] == ch) {
                    count++;
                    if(s[l] == ch)l++;
                    else r--;
                    continue;
                }
                else {
                    count = INT_MAX;
                    break;
                }
            }
            l++, r--;
        }
        min_count = min(min_count, count);
        // cout << count << endl;
    }
    min_count = min_count == INT_MAX ? -1 : min_count;
    cout << min_count << endl;
    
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

