#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
#define vll vector<ll>
#define vllp vector<pair<ll, ll>>
#define endl '\n'
#define fastIO() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define vin(x) for (auto &i : x) cin >> i;
#define vout(x) for (auto &i : x) cout << i << " ";
#define all(x) x.begin(), x.end()
#define forn(i, n) for(int i = 0; i < (n); i++)
const int maxn = 1e7 + 43;
const int MOD = 1e9 + 7;
const ll INF = 1e18;
int arr[maxn];

ll binexp(ll a, ll b, ll mod) {
    a %= mod;
    ll res = 1;
    while (b > 0) {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

void solve() {
    int n, m;
    cin >> n >> m; 
    vector <string> grid(n);
    forn(i, n) {
        cin >> grid[i];
    }  
    pair<int, int> start, end;
    forn(i, n) {
        forn(j, m) {
            if (grid[i][j] == 'A') {
                start = {i, j};
            }
            if (grid[i][j] == 'B') {
                end = {i, j};
            }
        }
    } 
    vector <vector <bool>> vis(n, vector<bool>(m, false));
    bool path_exists = false;
    string path = "";

    vector <pair<int, int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    queue <pair<int, int>> q;
    q.push(start);
    vis[start.first][start.second] = true;
    map <pair<int, int>, pair<int, int>> parent;
    while(!q.empty()) {
        pair<int, int> cell = q.front();
        q.pop();
        if (cell == end) {
            path_exists = true;
            break;
        }
        for (auto p : directions) {
            int nx = cell.first + p.first;
            int ny = cell.second + p.second;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] != '#' && !vis[nx][ny]) {
                vis[nx][ny] = true;
                q.push({nx, ny});
                parent[{nx, ny}] = cell;
            }
        }
    }

    cout << (path_exists ? "YES" : "NO") << endl;
    if (path_exists) {
        pair<int, int> curr = end;
        while (curr != start) {
            pair<int, int> par = parent[curr];
            if (curr.first == par.first + 1) path += 'D';
            else if (curr.first == par.first - 1) path += 'U';
            else if (curr.second == par.second + 1) path += 'R';
            else if (curr.second == par.second - 1) path += 'L';
            curr = par;
        }
        reverse(all(path));
        cout << path.size() << endl;
        cout << path << endl;
    }
}

signed main() {
    fastIO();
    int tt = 1;
    // cin >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}