#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";

const ll N = 1e7 + 10;
vector <ll> primes(N, 1);
set <ll> primesquared;

void solve() { // only square of a prime is T prime;
    ll n;
    cin >> n;
    vll a(n);
    vin(a);
    
    for(int i = 0; i < n; i++) {
        if(primesquared.find(a[i]) != primesquared.end())cout << "YES\n";
        else cout << "NO\n";
    }
    
}

int main() { 
    fastIO();
    primes[0] = primes[1] = 0;
    for(int i = 2; i < N; i++) {
        if(!primes[i])continue;
        for(int j = 2*i; j < N; j += i) {
            primes[j] = 0;
        }
    }
    for(int i = 0; i < N; i++) {
        if(primes[i])primesquared.insert(i*i);// ??????
    }
    solve();
}

