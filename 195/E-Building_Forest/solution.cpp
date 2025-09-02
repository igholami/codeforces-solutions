#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
 int par[N];
ll dis[N];
int sz[N];
ll ans = 0;
 int root(int v)
{
     if (v == par[v])
          return v;
     int out = root(par[v]);
     dis[v] += dis[par[v]] % MOD;
     dis[v] %= MOD;
     dis[v] += MOD;
     dis[v] %= MOD;
     return par[v] = out;
}
 bool merge(int u, int v, ll w)
{
     ll x = u;
      u = root(u);
     v = root(v);
      if (u == v)
          return false;
      x = dis[x];
      ans += (x + w) % MOD;
     ans %= MOD;
     ans += MOD;
     ans %= MOD;
      dis[u] += (x + w) % MOD;
     dis[u] %= MOD;
     dis[u] += MOD;
     dis[u] %= MOD;
      /*if (sz[u] > sz[v])
     {
          dis[v] -= (x + w) % MOD;
          dis[v] %= MOD;
          dis[v] += MOD;
          dis[v] %= MOD;
          swap(u, v);
     }*/
      par[u] = v;
     sz[v] += sz[u];
      return true;
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      int n;
     cin >> n;
      for (int i=0; i<n; i++)
          par[i] = i, sz[i] = 1;
      for (int i=0; i<n; i++)
     {
          int k;
          cin >> k;
          for (int j=0; j<k; j++)
          {
               int v, x;
               cin >> v >> x;
               v--;
               x %= MOD;
               x += MOD;
               x %= MOD;
               merge(v, i, x);
          }
     }
     cout << ans;
          return 0;
}