#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 vector<int> adj[N];
int d[N], t[N], st[N], ft[N];
int seg[2][5 * N];
int root;
int n, q;
int tim = 0;
 void add(int l, int r, int val, int p, int s = 0, int e = N, int v = 1)
{
    if (l >= e || r <= s)
        return;
    if (l <= s && e <= r)
    {
        seg[p][v] += val;
        return;
    }
    int mid = (s + e) / 2;
    add(l, r, val, p, s, mid, 2 * v);
    add(l, r, val, p, mid, e, 2 * v + 1);
}
 int get(int ind, int p, int s = 0, int e = N, int v = 1)
{
    if (ind < s || ind >= e)
        return 0;
    if (e - s == 1)
        return seg[p][v];
    int mid = (s + e) / 2;
    int res = seg[p][v];
    res += get(ind, p, s, mid, 2 * v);
    res += get(ind, p, mid, e, 2 * v + 1);
    return res;
}
 void dfs(int v, int p, int c)
{
    st[v] = tim++;
    t[v] = c;
    for (auto u : adj[v])
    {
        if (u == p)
            continue;
        d[u] = d[v] + 1;
        dfs(u, v, c);
    }
    ft[v] = tim;
}
 int main()
{
    ios::sync_with_stdio(false), cin.tie(0);
    cin >> n >> q;
    for (int i=1; i<n; i++)
    {
        int u, v;
        cin >> u >> v;
        u--, v--;
        adj[v].push_back(u);
        adj[u].push_back(v);
    }
     for (int i=0; i<adj[0].size(); i++)
    {
        d[adj[0][i]] = 1;
        dfs(adj[0][i], 0, adj[0][i]);
    }
     while (q--)
    {
        int c;
        cin >> c;
        if (c == 0)
        {
            int v, x, dis;
            cin >> v >> x >> dis;
            v--;
            int fr = max(dis - d[v] + 1, 0);
            //cout << fr << endl;
            if (v != 0)
            {
                int p = t[v];
                int l = max(st[v] - dis, st[p]) + max(fr - 1, 0);
                int r = min(st[v] + dis + 1, ft[p]);
                //cout << "tst " << st[p] << " " << ft[p] << " " << l << " " << r << endl;
                add(l, r, x, 0);
            }
            add(0, fr, x, 1);
        }
        else
        {
            int v;
            cin >> v;
            v--;
            int cur = 0;
            if (v != 0)
                cur += get(st[v], 0);
            cur += get(d[v], 1);
            cout << cur << "\n";
        }
    }
    return 0;
}