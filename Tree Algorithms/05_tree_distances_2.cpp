#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; 
    cin >> n;

    vector<vector<int>> adj(n + 1);
    for(int i = 0; i < n - 1; i++){
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> parent(n + 1, 0), order;
    order.reserve(n);
    vector<long long> depth(n + 1, 0);
    queue<int> q;
    q.push(1);
    parent[1] = -1;
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);
        for(int v : adj[u]) {
            if(v != parent[u]){
                parent[v] = u;
                depth[v] = depth[u] + 1;
                q.push(v);
            }
        }
    }

    vector<long long> size(n + 1, 1), ans(n + 1, 0);

    for(int i = n - 1; i >= 1; i--){
        int u = order[i];
        size[parent[u]] += size[u];
    }

    for(int i = 0; i < n; i++){
        ans[1] += depth[order[i]];
    }

    for(int i = 1; i < n; i++){
        int u = order[i];
        ans[u] = ans[parent[u]] + n - 2 * size[u];
    }

    for(int i = 1; i <= n; i++){
        cout << ans[i] << " \n"[i == n];
    }

    return 0;
}