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
    vll a(n);
    vin(a);
    unordered_map <int, int> index;
    for(int i = 0; i < n; i++) {
        index[a[i]] = i+1;
    }
    int countpairs = 0;
    for(int i = 0; i < n; i++) {
        int x = a[i];
        for(int j = 1; j*x <= 2*n; j++) {
            if(index.count(j) && index[j] > i+1) {
                if(j*x == index[j] + i+1)countpairs++;
            }
        }
    }
    cout << countpairs << endl;
}

int main() { 
    fastIO();
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}

