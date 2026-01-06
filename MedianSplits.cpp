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
    ll n, k;
    cin >> n >> k;
    vll arr(n);
    vin(arr);
    for(int i = 0; i < n; i++) {
        if(arr[i] <= k) arr[i] = 1;
        else arr[i] = -1;
    }
    ll s = 0;
    if(n == 3) {
        for(int i = 0; i < n; i++) s+=arr[i];
        if(s >= 0) {
            cout << "YES\n";
            return;
        }
        else {
            cout << "NO\n";
            return;
        }
    }
    
    int a = n, b = -1;
    for(int i = 0; i < n; i++) {
        s += arr[i];
        if(s >= 0) {
            a = i;
            break;
        }
    }
    s = 0;
    for(int i = n-1; i >= 0; i--) {
        s += arr[i];
        if(s >= 0) {
            b = i;
            break;
        }
    }
    if(b-a > 1 && a != n && b != -1){
        cout << "YES\n";
        return;
    }
    s = 0;
    a = 0;
    b = 0;
    for(int i = 0; i < n-2; i++) {
        s += arr[i];
        if(s >= 0) {
            a = i;
            if(a%2 && arr[a+1] == -1 && a!=n-3) a++;
            break;
        }
    }
    s = 0;
    for(int i = a+1; i < n-1; i++) {
        s += arr[i];
        if(s >= 0) {
            cout << "YES\n";
            return;
        }
    }
    reverse(arr.begin(), arr.end());
    s = 0;
    a = 0;
    b = 0;
    for(int i = 0; i < n-2; i++) {
        s += arr[i];
        if(s >= 0) {
            a = i;
            if(a%2 && arr[a+1] == -1 && a!=n-3) a++;
            break;
        }
    }
    s = 0;
    for(int i = a+1; i < n-1; i++) {
        s += arr[i];
        if(s >= 0) {
            cout << "YES\n";
            return;
        }
    }

    cout << "NO\n";
    return;
}



int main() { 
    fastIO();
    int tt = 1;
    cin >> tt ;
    while(tt--) {
        solve();
    }
}


