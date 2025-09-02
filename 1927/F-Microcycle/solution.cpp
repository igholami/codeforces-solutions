#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
int v[N], u[N], w[N], par[N], ind[N];
vector<int> adj[N];
 int root(int v) {
    return par[v] == -1 ? v : par[v] = root(par[v]);
}
bool merge(int v, int u) {
    v = root(v);
    u = root(u);
    if (v == u)
        return false;
    par[v] = u;
    return true;
}
 bool cmp(int x, int y) {
    return w[x] > w[y];
}
 void dfs(int v, int p, int dst, vector<int> &path) {
    path.push_back(v);
    if (v == dst)
    {
        cout << path.size() << "\n";
        for (auto x: path) {
            cout << x + 1 << " ";
        }
        cout << "\n";
    }
    for (int u: adj[v])
        if (u != p)
            dfs(u, v, dst, path);
    path.pop_back();
}
 void solve() {
    int n, m;
    cin >> n >> m;
    for (int i=0; i<n; i++)
    {
        par[i] = -1;
        adj[i].clear();
    }
    for (int i=0; i<m; i++) {
        cin >> v[i] >> u[i] >> w[i];
        v[i]--, u[i]--;
        ind[i] = i;
    }
    sort(ind, ind+m, cmp);
    for (int I=0; I<m; I++) {
        int i = ind[I];
        if (merge(v[i], u[i])) {
            adj[v[i]].push_back(u[i]);
            adj[u[i]].push_back(v[i]);
            ind[I] = -1;
        }
    }
    reverse(ind, ind+m);
    vector<int> path;
    for (int i=0; i<m; i++)
        if (ind[i] != -1) {
            cout << w[ind[i]] << " ";
            dfs(v[ind[i]], -1, u[ind[i]], path);
            break;
        }
}
 int main() {
    int t;
    cin >> t;
    while (t--){
        solve();
    }
    return 0;
}