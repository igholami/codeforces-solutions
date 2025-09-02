#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
 vector<int> x;
vector<pair<int, int> > adj[N];
bool mark[N];
int col[N];
int l[N], r[N];
int c = 1;
 void dfs(int v, int e)
{
    while(adj[v].size())
    {
        if (!mark[adj[v].back().second])
        {
            mark[adj[v].back().second] = 1;
            auto u = adj[v].back();
            adj[v].pop_back();
            dfs(u.first, u.second);
        }
        else
            adj[v].pop_back();
    }
    if (e != -1)
    {
        if (v == l[e])
            col[e] = 1;
        else
            col[e] = 2;
    }
}
 int main()
{
    ios::sync_with_stdio(false);
     int n;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        cin >> l[i] >> r[i];
        r[i]++;
        x.push_back(l[i]);
        x.push_back(r[i]);
    }
    sort(x.begin(), x.end());
    x.resize(unique(x.begin(), x.end()) - x.begin());
     for (int i=0; i<n; i++)
    {
        l[i] = lower_bound(x.begin(), x.end(), l[i]) - x.begin();
        r[i] = lower_bound(x.begin(), x.end(), r[i]) - x.begin();
        //cout << "e " << l[i] << " " << r[i] << "\n";
        adj[l[i]].push_back({r[i], i});
        adj[r[i]].push_back({l[i], i});
    }
     int prv = -1;
    int bad = 0;
    for (int i=0; i<x.size(); i++)
        if (adj[i].size() % 2 == 1)
        {
            if (prv == -1)
                prv = i;
            else
            {
                //cout << "e " << i << " " << prv << "\n";
                l[n+bad] = prv;
                r[n+bad] = i;
                adj[i].push_back({prv, n+bad});
                adj[prv].push_back({i, n+bad});
                prv = -1;
                bad++;
            }
        }
     for (int i=0; i<n+bad; i++)
        if (!mark[i])
            dfs(l[i], -1);
     for (int i=0; i<n; i++)
        cout << col[i] - 1 << " ";
    cout << "\n";
     return 0;
}