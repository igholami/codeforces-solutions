#include <bits/stdc++.h>
using namespace std;
const int N = 400 + 7;
const int M = 1e5 + 2;
const int INF = 1e9 + 7;
const int MAX = 1e5 + 7;
 int head[N], prv[2 * M], from[2 * M], to[2 * M], cap[2 * M];
int cnte = 0;
bool mark[N], flag[N];
int n, m;
int a[N];
bool np[MAX];
int mat[N][N];
vector<int> adj[N];
vector<int> c[N];
int ans = 0;
 void DFS(int v, vector<int> &c)
{
    flag[v] = 1;
    c.push_back(v);
    for (auto u : adj[v])
        if (!flag[u])
            DFS(u, c);
}
 void add_edge(int v, int u, int vu, int uv = 0)
{
    from[cnte] = v, to[cnte] = u, cap[cnte] = vu, prv[cnte] = head[v], head[v] = cnte++;
    from[cnte] = u, to[cnte] = v, cap[cnte] = uv, prv[cnte] = head[u], head[u] = cnte++;
}
 int dfs(int v, int sink, int f = INF)
{
    if (v == sink)
        return f;
    if (mark[v])
        return 0;
    mark[v] = true;
    for (int i = head[v]; i != -1; i = prv[i])
        if (cap[i])
        {
            int x = dfs(to[i], sink, min(cap[i], f));
            if (x)
            {
                cap[i] -= x;
                cap[i ^ 1] += x;
                return x;
            }
        }
    return 0;
}
 int flow(int s, int t)
{
    int out = 0, x;
    memset(mark, 0, sizeof mark);
    while (x = dfs(s, t))
    {
        memset(mark, 0, sizeof mark);
        out += x;
    }
    return out;
}
 int main()
{
    ios::sync_with_stdio(false);
    memset(head, -1, sizeof head);
    np[0] = np[1] = 1;
    for (int i=2; i<MAX; i++)
        if (!np[i])
            for (int j=2*i; j<MAX; j+=i)
               np[j]=1;
     int source = N-1, sink = N-2;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        cin >> a[i];
        if (a[i] % 2 == 0)
            add_edge(source, i, 2);
        else
            add_edge(i, sink, 2);
    }
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            if (!np[a[i]+a[j]] && a[i] % 2 == 0)
            {
                mat[i][j] = cnte;
                add_edge(i, j, 1);
            }
    if (flow(source, sink) != n)
    {
        cout << "Impossible\n";
        return 0;
    }
    for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            if (!np[a[i]+a[j]] && a[i] % 2 == 0 && cap[mat[i][j]] == 0)
            {
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
    for (int i=0; i<n; i++)
        if (!flag[i])
        {
            DFS(i, c[ans]);
            ans++;
        }
    cout << ans << "\n";
    for (int i=0; i<ans; i++)
    {
        cout << c[i].size() <<  " ";
        for (auto x : c[i])
            cout << x+1 << " ";
        cout << "\n";
    }
    return 0;
}