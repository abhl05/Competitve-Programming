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
    vector <vector <bool>> vis(n, vector<bool>(m, false));

    int room_count = 0;
    forn(i, n) {
        forn(j, m) {
            if (grid[i][j] == '.' && !vis[i][j]) {
                room_count++;
                // BFS or DFS to mark all connected '.' as visited
                queue <pair<int, int>> q;
                q.push({i, j});
                vis[i][j] = true;

                while (!q.empty()) {
                    pair<int, int> cell = q.front();
                    int x = cell.first;
                    int y = cell.second;
                    q.pop();

                    vector <pair<int, int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
                    for (auto p : directions) {
                        int nx = x + p.first;
                        int ny = y + p.second;
                        if (nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] == '.' && !vis[nx][ny]) {
                            vis[nx][ny] = true;
                            q.push({nx, ny});
                        }
                    }
                }
            }
        }
    }

    cout << room_count << endl;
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