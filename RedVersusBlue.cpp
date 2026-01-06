#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define sorting(v) sort(all(v));
#define reverseSorting(v) sort(all(v),greater<ll>());

void solve() {
    int n, r, b;
    cin >> n >> r >> b;
    int portion = n/(b+1);
    int k = portion;
    char last;
    while(n--) {
        if(r == b) {
            n++;
            while(n) {
                if(last == 'R') cout << "B", last = 'B';
                else cout << "R", last = 'R';
                n--;
            }
            break;
        }
        if(k && r) {
            cout << "R" ;
            k--,r--;
            last = 'R';
        }
        else {
            cout << "B";
            k = portion;
            b--;
            last = 'B';
        }
    }
    cout << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

