#include <bits/stdc++.h>
using namespace std;

// Faster Input/Output
#define FASTIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl '\n'

const int N = 1e5 + 5; // Max number of nodes

// Structure to represent an edge
struct Edge {
    int u, v, w; // Endpoints and Weight
    int id;      // Original index (to print answers in correct order)
    int is_mst;  // Flag: 1 if this edge can be in an MST, 0 otherwise

    // Overload < operator for sorting edges by weight
    bool operator<(const Edge& other) const {
        return w < other.w;
    }
};

// --- DSU (Disjoint Set Union) Implementation ---
int parent[N];
int rnk[N];

// Initialize DSU: every node is its own parent initially
void DsuInit(int n) {
    for (int i = 0; i <= n; i++) {
        parent[i] = i;
        rnk[i] = 0;
    }
}

// Find function with Path Compression
// Returns the representative (root) of the set containing v
int Find(int v) {
    if (v == parent[v])
        return v;
    return parent[v] = Find(parent[v]); // Path compression optimization
}

// Union function by Rank
// Connects the sets containing a and b
void Union(int a, int b) {
    a = Find(a);
    b = Find(b);
    if (a != b) {
        // Attach smaller rank tree under larger rank tree
        if (rnk[a] < rnk[b])
            swap(a, b);
        parent[b] = a;
        if (rnk[a] == rnk[b])
            rnk[a]++;
    }
}

void solve() {
    int n, m, q;
    cin >> n >> m >> q;

    // Use vector for flexibility, though array works too
    vector<Edge> edges(m);
    for (int i = 0; i < m; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
        edges[i].id = i;      // Store 0-based index
        edges[i].is_mst = 0;  // Default: NO
    }

    // Initialize DSU structure
    DsuInit(n);

    // Step 1: Sort all edges by weight (Smallest -> Largest)
    sort(edges.begin(), edges.end());

    // Step 2: Iterate through edges using a "Sliding Window" to find batches of equal weights
    int l = 0; 
    int r = 0;
    
    while (l < m) {
        // Move 'r' forward until we find an edge with a different weight
        // The range [l, r) will contain edges of the SAME weight
        while (r < m && edges[r].w == edges[l].w) {
            r++;
        }

        // --- CHECK PHASE ---
        // Iterate through the current batch [l, r) WITHOUT merging yet.
        // We check if the edge connects two DIFFERENT components as they exist right now.
        for (int i = l; i < r; i++) {
            int u = edges[i].u;
            int v = edges[i].v;

            // If u and v are in different sets, this edge is useful!
            // It acts as a bridge between two components.
            if (Find(u) != Find(v)) {
                edges[i].is_mst = 1; 
            }
        }

        // --- MERGE PHASE ---
        // Now that we've identified all useful edges in this weight group,
        // we officially merge the components so the next heavier batch sees the updated connectivity.
        for (int i = l; i < r; i++) {
            int u = edges[i].u;
            int v = edges[i].v;
            
            if (Find(u) != Find(v)) {
                Union(u, v);
            }
        }

        // Move the left pointer to the start of the next batch
        l = r;
    }

    // Step 3: Sort edges back by their original ID to print output in correct order
    sort(edges.begin(), edges.end(), [](const Edge& a, const Edge& b) {
        return a.id < b.id;
    });

    // Step 4: Print results
    while(q--) {
        int size;
        cin >> size;
        vector<int> query_edges(size);
        bool result = true;
        for(int i = 0; i < size; i++) {
            cin >> query_edges[i];
            query_edges[i]--; // Convert to 0-based index
            if(edges[query_edges[i]].is_mst == 0) {
                result = false;
            }
        }
        cout << (result ? "YES" : "NO") << endl;
    }
}

int main() {
    FASTIO;
    solve();
    return 0;
}