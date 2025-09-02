#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int MX = 1000 + 7;
const int SQ = 4000;
const int CNT = 30;
 int card[200];
bool p[MX];
int pos[MX];
vector<int> P;
vector<int> adj[N];
int cnt[CNT][MX];
int add[CNT];
int b[N];
int st[N], ft[N], a[N], tim = 0;
 void dfs(int v, int p)
{
 st[v] = tim++;
 a[st[v]] = b[v];
 for (auto u : adj[v])
  if (u != p)
   dfs(u, v);
 ft[v] = tim;
}
 int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
 p[0] = p[1] = 1;
 for (int i=2; i<m; i++)
  if (!p[i])
  {
   pos[i] = P.size();
   P.push_back(i);
   for (int j=2*i; j<m; j+=i)
    p[j] = true;
  }
 for (int i=0; i<n; i++)
 {
  cin >> b[i];
  b[i] %= m;
 }
 for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
 dfs(0, -1);
 for (int i=0; i<n; i++)
  cnt[i / SQ][a[i]]++;
 int q;
 cin >> q;
 while (q--)
 {
  int t, v;
  cin >> t >> v;
  v--;
  int l = st[v], r = ft[v];
  if (t == 1)
  {
   int x;
   cin >> x;
   x %= m;
   while (l < r && l % SQ != 0)
   {
    cnt[l / SQ][a[l]]--;
    a[l] += x, a[l] %= m;
    cnt[l / SQ][a[l]]++;
    l++;
   }
   while (r > l && r % SQ != 0)
   {
    r--;
    cnt[r / SQ][a[r]]--;
    a[r] += x, a[r] %= m;
    cnt[r / SQ][a[r]]++;
   }
   for (; l < r; l+=SQ)
    add[l / SQ] += x, add[l / SQ] %= m;
  }
  else
  {
   memset(card, 0, sizeof card);
   while (l < r && l % SQ != 0)
   {
    if (p[(a[l] + add[l / SQ]) % m] == 0)
     card[pos[(a[l] + add[l / SQ]) % m]]++;
    l++;
   }
   while (r > l && r % SQ != 0)
   {
    r--;
    if (p[(a[r] + add[r / SQ]) % m] == 0)
     card[pos[(a[r] + add[r / SQ]) % m]]++;
   }
   for ( ; l < r; l+=SQ)
    for (int j=0; j<P.size(); j++)
    {
     int num = ((P[j] - add[l / SQ]) % m + m) % m;
     card[j] += cnt[l / SQ][num];
    }
   int ans = 0;
   for (int j=0; j<P.size(); j++)
    if (card[j])
     ans++;
   cout << ans << "\n";
  }
 }
 return 0;
}