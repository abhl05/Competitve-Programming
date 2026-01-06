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
    string s;
    cin >> s;
    int n = s.size();
    for(int i = 0; i <= n-2; i+=1) {
        if(s[i] == s[i+1]) {
            while(s[i]==s[i+1]) {
                i++;
                int al = 0;
                while(s[i] == s[i-1] || s[i] == s[i+1]) {
                    s[i] = 'a' + (++al)%26;
                }
                }
        }
    }
    cout << s << endl;
}

int main() { 
    fastIO();
    int tt = 1;
    // cin >> tt;
    while(tt--) {
        solve();
    }
}

