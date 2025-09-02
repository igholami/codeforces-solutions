#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int LG = 20;
 vector<pair<int, int> > adj[N];
ll dp[N], up[N], a[N];
int n, st[N], ft[N], tim = 0;
ll seg[LG][N];
 void dfs_down(int v, int p)
{
    dp[v] = 0;
    for (auto u : adj[v])
    {
        if (u.first == p)
            continue;
        dfs_down(u.first, v);
        dp[v] = max(dp[u.first] + u.second, dp[v]);
    }
}
 void dfs_up(int v, int p)
{
    ll mx1 = -1, mx2 = -1;
    ll mx1i = -1, mx2i = -1;
    for (auto u : adj[v])
    {
        if (u.first == p)
            continue;
        if (mx1 == -1 || mx1 < dp[u.first] + u.second)
        {
            mx2 = mx1;
            mx2i = mx1i;
            mx1 = dp[u.first] + u.second;
            mx1i = u.first;
        }
        else if (mx2 == -1 || mx2 < dp[u.first] + u.second)
        {
            mx2 = dp[u.first] + u.second;
            mx2i = u.first;
        }
    }
    for (auto u : adj[v])
    {
        if (u.first == p)
            continue;
        up[u.first] = up[v] + u.second;
        if (u.first == mx1i && mx2 != -1)
            up[u.first] = max(up[u.first], mx2 + u.second);
        else if (u.first != mx1i)
            up[u.first] = max(up[u.first], mx1 + u.second);
        dfs_up(u.first, v);
    }
}
 void dfs(int v, int p)
{
    a[tim] = max(dp[v], up[v]);
    st[v] = tim++;
    for (auto u : adj[v])
        if (u.first != p)
            dfs(u.first, v);
    ft[v] = tim;
}
 void build(int s = 0, int e = n, int d = 0)
{
    if (e - s == 1)
    {
        seg[d][s] = a[s];
        return;
    }
    int mid = (s + e) / 2;
    build(s, mid, d+1);
    build(mid, e, d+1);
    merge(seg[d+1] + s, seg[d+1] + mid, seg[d+1] + mid, seg[d+1] + e, seg[d] + s);
}
 int get(int l, int r, ll val, int s = 0, int e = n, int d = 0)
{
    if (l >= e || r <= s)
        return 0;
    if (l <= s && e <= r)
        return upper_bound(seg[d] + s, seg[d] + e, val) - (seg[d] + s);
    int mid = (s + e) / 2;
    int res = 0;
    res += get(l, r, val, s, mid, d+1);
    res += get(l, r, val, mid, e, d+1);
    return res;
}
 int main()
{
    ios::sync_with_stdio(false);
    cin >> n;
    for (int i=1; i<n; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        u--, v--;
        adj[v].push_back(make_pair(u, w));
        adj[u].push_back(make_pair(v, w));
    }
     dfs_down(0, -1);
    dfs_up(0, -1);
     int mn = 0;
    for (int i=1; i<n; i++)
        if (max(dp[mn], up[mn]) > max(dp[i], up[i]))
            mn = i;
     dfs(mn, -1);
    build();
     int q;
    cin >> q;
    while (q--)
    {
        ll l;
        cin >> l;
        int ans = 0;
        for (int i=0; i<n; i++)
            ans = max(ans, get(st[i], ft[i], max(dp[i], up[i]) + l));
        cout << ans << "\n";
    }
    return 0;
}