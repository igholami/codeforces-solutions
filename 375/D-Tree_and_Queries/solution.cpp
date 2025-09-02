#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 int n, m;
int ps[N];
int cnt[N];
int col[N];
int sz[N];
int ans[N];
vector<int> adj[N];
vector<pair<int, int> > q[N];
 void dfs_sz(int v, int p)
{
    sz[v] = 1;
    int mx_ind = -1;
    for (int i=0; i<adj[v].size(); i++)
    {
        int u = adj[v][i];
        if (u == p)
            continue;
        dfs_sz(u, v);
        sz[v] += sz[u];
        if (mx_ind == -1 || sz[u] > sz[adj[v][mx_ind]])
            mx_ind = i;
    }
    if (mx_ind != -1)
        swap(adj[v][adj[v].size()-1], adj[v][mx_ind]);
}
 void add(int c, int val)
{
    if (val == 1)
        ps[++cnt[c]]++;
    else
        ps[cnt[c]--]--;
}
 void dfs_update(int v, int p, int val)
{
    add(col[v], val);
    for (auto u : adj[v])
        if (u != p)
            dfs_update(u, v, val);
}
 void dfs_solve(int v, int p)
{
    for (int i=0; i<adj[v].size(); i++)
    {
        int u = adj[v][i];
        if (u == p)
            continue;
        dfs_solve(u, v);
        if (i+1 < adj[v].size())
            dfs_update(u, v, -1);
    }
    add(col[v], 1);
    for (int i=0; i+1<adj[v].size(); i++)
    {
        int u = adj[v][i];
        if (u == p)
            continue;
        dfs_update(u, v, 1);
    }
    for (auto a : q[v])
        ans[a.second] = ps[min(a.first, N-1)];
}
 int main()
{
    ios::sync_with_stdio(false);
    int n, m;
    cin >> n >> m;
    for (int i=0; i<n; i++)
        cin >> col[i];
    for (int i=1; i<n; i++)
    {
        int u, v;
        cin >> u >> v;
        u--, v--;
        adj[v].push_back(u);
        adj[u].push_back(v);
    }
    for (int i=0; i<m; i++)
    {
        int v, k;
        cin >> v >> k;
        v--;
        q[v].push_back(make_pair(k, i));
    }
    ps[0] = n;
    dfs_sz(0, -1);
    dfs_solve(0, -1);
    for (int i=0; i<m; i++)
        cout << ans[i] << "\n";
    return 0;
}