#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=  1e5 + 7;
 #define FF first
#define SS second
 vector<pair<int, int> > adj[N];
ll par[N], sz[N], psz[N], c[N];
pair<pair<int, int>, pair<int, int> > e[N], tmp[N];
ll ans[N];
bool mark[N];
ll all[N];
vector<int> v;
 int root(int v)
{
    return (par[v] == -1) ? v : par[v] = root(par[v]);
}
 void merge(int v, int u)
{
    u = root(u);
    v = root(v);
    if (v == u)
        return;
    par[v] = u;
    sz[u] += sz[v];
}
 void dfs(int v, int col)
{
    mark[v] = 1;
    psz[v] = sz[v];
    all[col] += sz[v];
    c[v] = col;
    for (auto u : adj[v])
    {
        if (mark[u.first])
            continue;
        dfs(u.first, col);
        psz[v] += psz[u.first];
    }
}
 int main()
{
    ios::sync_with_stdio(false);
     int n;
    cin >> n;
    for (int i=1; i<n; i++)
    {
        cin >> e[i].SS.FF >> e[i].SS.SS >> e[i].FF.FF;
        e[i].SS.FF--;
        e[i].SS.SS--;
        e[i].FF.SS = i;
    }
     sort(e+1, e+n);
     for (int i=0; i<n; i++)
        par[i] = -1, sz[i] = 1;
     for (int i=1; i<n; i++)
    {
        if (i == 1 || e[i].FF.FF != e[i-1].FF.FF)
        {
            int cnt = 0;
            for (int j=i; j<n && e[j].FF.FF == e[i].FF.FF; j++)
            {
                cnt++;
                int a = root(e[j].SS.FF);
                int b = root(e[j].SS.SS);
                v.push_back(a);
                v.push_back(b);
                adj[a].push_back(make_pair(b, j));
                adj[b].push_back(make_pair(a, j));
            }
             sort(v.begin(),v.end());
            v.resize(unique(v.begin(), v.end()) - v.begin());
             int comp = 0;
            for (int j=0; j<v.size(); j++)
                if (!mark[v[j]])
                    dfs(v[j], comp++);
             for (int j=i; j<i+cnt; j++)
            {
                int a = root(e[j].SS.FF);
                int b = root(e[j].SS.SS);
                if (psz[a] < psz[b])
                    swap(a, b);
                ans[e[j].FF.SS] += 2 * psz[b] * (all[c[b]] - psz[b]);
            }
             for (int j=0; j<v.size(); j++)
            {
                adj[v[j]].clear();
                mark[v[j]] = 0;
                psz[v[j]] = 0;
                all[c[v[j]]] = 0;
                c[v[j]] = 0;
            }
            v.clear();
        }
        int u = e[i].SS.FF;
        int v = e[i].SS.SS;
        merge(u, v);
    }
     ll mx = 0;
    for (int i=1; i<n; i++)
        mx = max(mx, ans[i]);
    cout << mx << " ";
    int cnt = 0;
    for (int i=1; i<n; i++)
        if (ans[i] == mx)
            cnt++;
    cout << cnt << "\n";
    for (int i=1; i<n; i++)
        if (ans[i] == mx)
            cout << i << " ";
    cout << "\n";
    return 0;
}