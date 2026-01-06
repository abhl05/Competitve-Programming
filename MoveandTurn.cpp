#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vll vector <ll>
#define vllp vector <pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define vin(x) for(auto &i : x) cin >> i;
#define vout(x) for(auto &i : x) cout << i << " ";


// set <pair<int, int>> pos;
// map <int, set<pair<int, int>>> memo;
// void move(int n, pair <int, int> currentpos, char axis) {
//     if(n == 0) {
//         // cout << currentpos.first << " " << currentpos.second << endl;
//         pos.emplace(currentpos);
//         return;
//     }
//     if(axis == 't') {
//         move(n-1, {currentpos.first, currentpos.second + 1}, 'y');
//         move(n-1, {currentpos.first, currentpos.second - 1}, 'y');
//         move(n-1, {currentpos.first + 1, currentpos.second}, 'x');
//         move(n-1, {currentpos.first - 1, currentpos.second}, 'x');
//     }
//     if(axis == 'y') {
//         move(n-1, {currentpos.first + 1, currentpos.second}, 'x');
//         move(n-1, {currentpos.first - 1, currentpos.second}, 'x');
//     }
//     if(axis == 'x') {
//         move(n-1, {currentpos.first, currentpos.second + 1}, 'y');
//         move(n-1, {currentpos.first, currentpos.second - 1}, 'y');
//     }

// }

void solve() { 
    int n;
    cin >> n;
    // if(memo.at(n)) {
    //     for(auto it = memo[n].second.begin(); it != memo[n].second.end(); it++) {
    //         move(n, *it, )
    //     }
    // }
    // cout << pos.size() << endl;
    // memo.emplace(n, pos);
    // pos.clear();

    if(n == 1) cout << 4 << endl;
    else if(n % 2==0) {
        int t = (n/2) + 1;
        cout << t*t << endl;
    }
    else {
        int t = (n+1)/2;
        t++;
        cout << 2*(t-1)*t << endl;
    }
}

int main() { 
    fastIO();
    {
        solve();
    }
}

