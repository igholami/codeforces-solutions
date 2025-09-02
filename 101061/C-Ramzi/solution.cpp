#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e2 + 7;
 typedef pair<int, int> pii;
#define F first
#define S second
 pii t[N][N];
 pii operator + (pii a, pii b)
{
 return make_pair(a.F + b.F, a.S + b.S);
}
 int main()
{
 ios::sync_with_stdio(false);
  int q;
 cin >> q;
 while (q--)
 {
  memset(t, 63, sizeof t);
  int n, m;
  cin >> n >> m;
  while (m--)
  {
   int u, v, w, k;
   cin >> u >> v >> w >> k;
   u--, v--;
   k = 2 - k;
   t[u][v] = t[v][u] = min(t[v][u], make_pair(k * w, w));
  }
  for (int i=0; i<n; i++)
   for (int j=0; j<n; j++)
    for (int k=0; k<n; k++)
     t[j][k] = min(t[j][k], t[j][i] + t[i][k]);
  int u, v;
  cin >> u >> v;
  u--, v--;
  if (t[u][v].F < 1e9)
   cout << t[u][v].F << " " << t[u][v].S << "\n";
  else
   cout << "-1\n";
 }
   return 0;
}