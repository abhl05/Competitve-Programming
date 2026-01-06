vector <vector<int>> components;
    for(int i = 1; i<=n; i++) {
        if(!vis[i]) {
            current_cc.clear();
            dfs(i);
            components.push_back(current_cc);
        }
    }
    for(auto v : components) {
        cout << v.size() << " ";
    }
    cout << endl;