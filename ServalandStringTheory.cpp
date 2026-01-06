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
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    bool same = true;
    for(int i = 1; i < n; i++) {
        if(s[i] != s[i-1]) {
            same = false;
            break;
        }
    }
    string revs = s;
    reverse(revs.begin(), revs.end());
    if(s < revs) {
        cout << "YES\n";
        return;
    }
    if(n == 1 || same || k==0) {
        cout << "NO\n";
        return;
    }
    
    if(s == revs) { // palindrome
        for(int i = 1; i < n; i++) {
            if(s[i] != s[i-1]) {
                swap(s[i], s[i-1]);
                break;
            }
        }
    }
    revs = s;
    reverse(revs.begin(), revs.end());
    for(int i = 0; i < n; i++) {
        if(s[i]!=revs[i]) {
            swap(s[i], revs[i]);
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
}

int main() { 
    fastIO();
    int tt = 1;
    cin >> tt;
    while(tt--) {
        solve();
    }
}

