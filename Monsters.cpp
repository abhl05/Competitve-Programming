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
// const int maxn = 1e7 + 43;
// int arr[maxn];
const int MOD = 1e9 + 7;
const ll INF = 1e18;
vector<pair<int, int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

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

void bfs(vector <string> &grid, pair<int, int> start_pos) {
    // BFS implementation placeholder
    queue<pair<int, int>> q;
    q.push(start_pos);
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    visited[start_pos.first][start_pos.second] = true;
    grid[start_pos.first][start_pos.second] = 0; // Marking the time step
    int time = 1;
    while (!q.empty()) {
        pair<int, int> current = q.front();
        int x = current.first;
        int y = current.second;
        q.pop();
        for (auto dir : directions) {
            int nx = x + dir.first;
            int ny = y + dir.second;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && !visited[nx][ny] && grid[nx][ny] != '#') {
                visited[nx][ny] = true;
                if(grid[nx][ny] > grid[x][y] + 1) {
                    grid[nx][ny] = grid[x][y] + 1; // Marking the time step
                }
                q.push({nx, ny});
            }
        }
    }
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector <string> grid(n);
    forn(i, n) {
        cin >> grid[i];
    }
    vector <vector<int>> monster_dist(n, vector<int>(m, INF));
    queue <pair<int, int>> monster_queue;

    forn(i, n) {
        forn(j, m) {
            if (grid[i][j] == 'M') {
                monster_queue.push({i, j});
                monster_dist[i][j] = 0;
            }
        }
    }
    // Multi-source BFS for monsters
    while(!monster_queue.empty()) {
        pair<int, int> curr = monster_queue.front();
        monster_queue.pop();
        for (auto dir : directions) {
            int nx = curr.first + dir.first;
            int ny = curr.second + dir.second;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] != '#' && monster_dist[nx][ny] > monster_dist[curr.first][curr.second] + 1) {
                monster_dist[nx][ny] = monster_dist[curr.first][curr.second] + 1;
                monster_queue.push({nx, ny});
            }
        }
    }

    // BFS for player
    pair<int, int> start_pos;
    forn(i, n) {
        forn(j, m) {
            if (grid[i][j] == 'A') {
                start_pos = {i, j};
            }
        }
    }

    vector <vector<int>> player_dist(n, vector<int>(m, -1));
    vector<vector<int>> par_dir(n, vector<int>(m, -1));
    queue <pair<int, int>> player_queue;
    player_queue.push(start_pos);
    player_dist[start_pos.first][start_pos.second] = 0;
    pair<int, int> exit_pos = {-1, -1};
    bool escaped = false;

    while(!player_queue.empty() && !escaped) {
        pair<int, int> curr = player_queue.front();
        player_queue.pop();
        // Check if it's an exit
        if (curr.first == 0 || curr.first == n - 1 || curr.second == 0 || curr.second == m - 1) {
            exit_pos = {curr.first, curr.second};
            escaped = true;
            break;
        }
        for (int d = 0; d < directions.size(); d++) {
            int nx = curr.first + directions[d].first;
            int ny = curr.second + directions[d].second;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] != '#' && player_dist[nx][ny] == -1) {
                // Check if player can move before monster arrives
                if (player_dist[curr.first][curr.second] + 1 < monster_dist[nx][ny]) {
                    player_dist[nx][ny] = player_dist[curr.first][curr.second] + 1;
                    par_dir[nx][ny] = d;
                    player_queue.push({nx, ny});
                }
            }
        }
    }
    if (!escaped) {
        cout << "NO\n";
    } else {
        cout << "YES\n";
        vector<char> path;
        pair<int, int> curr = exit_pos;
        while (curr != start_pos) {
            int d = par_dir[curr.first][curr.second];
            if (d == 0) path.push_back('D');
            else if (d == 1) path.push_back('U');
            else if (d == 2) path.push_back('R');
            else if (d == 3) path.push_back('L');
            curr.first -= directions[d].first;
            curr.second -= directions[d].second;
        }
        reverse(path.begin(), path.end());
        cout << path.size() << "\n";
        for (char c : path) {
            cout << c;
        }
        cout << "\n";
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