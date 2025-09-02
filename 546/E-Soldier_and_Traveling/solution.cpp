#include <bits/stdc++.h>
using namespace std;
const int N = 200 + 7;
const int M = 1000 + 2;
const int INF = 1e9 + 7;
 int head[N], prv[2 * M], from[2 * M], to[2 * M], cap[2 * M];
int mat[N][N];
int cnte = 0;
bool mark[N];
int n, m;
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
                if (from[i] < 2 * n && to[i] < 2 * n)
                {
                    if (from[i] & 1)
                        mat[to[i]>>1][from[i]>>1] -= x;
                    else
                        mat[from[i]>>1][to[i]>>1] += x;
                }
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
    cin >> n >> m;
    int source = N-1, sink = N-2;
    int sum = 0;
    for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        sum += t;
        add_edge(source, 2*i, t);
    }
    int test = 0;
    for (int i=0; i<n; i++)
    {
        int t;
        cin >> t;
        test += t;
        add_edge((2*i)^1, sink, t);
    }
    for (int i=0; i<n; i++)
        add_edge(2*i, (2*i)^1, INF);
    for (int i=0; i<m; i++)
    {
        int u, v;
        cin >> u >> v;
        u--, v--;
        u *= 2, v *= 2;
        add_edge(u, v^1, INF);
        add_edge(v, u^1, INF);
    }
    int mx = flow(source, sink);
    if (mx != sum || test != sum)
    {
        cout << "NO\n";
        return 0;
    }
    cout << "YES\n";
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
            cout << mat[i][j] << " ";
        cout << "\n";
    }
     return 0;
}