#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define sorting(v) sort(all(v));
#define reverseSorting(v) sort(all(v),greater<ll>());

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int count0 = 0;
    for(int i = 0; i < n; i++) {
        if(s[i] == '0') count0++;
    }
    if(count0%2 == 0 || count0 == 1) cout << "BOB\n";
    else cout << "ALICE\n";
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

