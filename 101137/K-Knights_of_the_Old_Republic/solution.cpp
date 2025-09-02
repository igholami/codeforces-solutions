#include<bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef pair<ll, ll> pii;
 const ll N = 3e5 + 7;
ll a[N], b[N];
ll u[N], v[N], w[N];
ll ind[N];
 ll cost = 0;
ll par[N], mnb[N], mxa[N], mxw[N], cst[N];
 bool cmp(ll a, ll b)
{
 return w[a] < w[b];
}
 ll root(ll v)
{
 return par[v] == -1 ? v : par[v] = root(par[v]);
}
 void merge(ll v, ll u, ll w)
{
 v = root(v);
 u = root(u);
 if (v == u)
  return;
 cost -= cst[u] + cst[v];
 mnb[u] = min(mnb[v], mnb[u]);
 mxa[u] = max(mxa[v], mxa[u]);
 mxw[u] = w;
  cst[u] = min(mnb[u] * max(mxa[u], mxw[u]), cst[u] + cst[v]);
 cost += cst[u];
 par[v] = u;
}
 int main(){
 ios::sync_with_stdio(0);
 cin.tie(0); cout.tie(0);
  ll n, m;
 cin >> n >> m;
 for (ll i=0; i<n; i++)
  cin >> a[i] >> b[i];
 for (ll i=0; i<m; i++)
 {
  cin >> u[i] >> v[i] >> w[i];
  u[i]--, v[i]--;
 }
 for (ll i=0; i<n; i++)
 {
  par[i] = -1;
  cost += (cst[i] = a[i] * b[i]);
  mnb[i] = b[i];
  mxa[i] = a[i];
 }
  for (ll i=0; i<m; i++)
  ind[i] = i;
 sort(ind, ind+m, cmp);
 ll ans = cost;
 for (ll i=0; i<m; i++)
 {
  merge(v[ind[i]], u[ind[i]], w[ind[i]]);
  ans = min(ans, cost);
 }
 cout << ans << "\n";
 return 0;
}