#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double ld;
 const int N = 1e5 + 10;
 vector<int> adj[N];
bool good[N];
int rem[N];
int n, m, k, s, t;
set<pair<int, int> > q;
 bool valid(int x)
{
    for (int i=0; i<n; i++)
    {
        rem[i] = -1;
    }
     rem[s] = x;
    q.insert(make_pair(-x, s));
     while (!q.empty())
    {
        int v = q.begin()->second;
        q.erase(q.begin());
         if (rem[v] > 0)
            for (int i=0; i<adj[v].size(); i++)
            {
                int u = adj[v][i];
                if (rem[v] - 1 > rem[u])
                {
                    q.erase(make_pair(-rem[u], u));
                    rem[u] = rem[v] - 1;
                    if (good[u])
                        rem[u] = x;
                    q.insert(make_pair(-rem[u], u));
                }
            }
    }
     return (rem[t] >= 0);
}
 int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
        cin >> n >> m >> k;
     for (int i=0; i<k; i++)
    {
        int t;
        cin >> t;
        t--;
        good[t] = 1;
    }
     for (int i=0; i<m; i++)
    {
        int u, v;
        cin >> u >> v;
        u--, v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
     cin >> s >> t;
    s--, t--;
     int l = 0, r = 1e5 + 7;
     while (r - l > 1)
    {
        int mid = (r + l) / 2;
        if (valid(mid))
            r = mid;
        else
            l = mid;
    }
     cout << (r == 1e5 + 7 ? -1 : r);
    return 0;
}