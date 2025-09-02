#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
const ll INF = 1e17;
 int c[N];
int cnt[N];
vector<int> a[4];
ll ans = INF;
ll cost = 0;
int p[3];
 bool relax()
{
 int best = -1;
 for (int i=0; i<3; i++)
  if (p[i] < (int)a[i].size() && (best == -1 || a[best][p[best]] >= a[i][p[i]]))
   best = i;
 if (best == -1)
  return false;
 cost += a[best][p[best]++];
 return true;
}
 bool pop()
{
 if (p[0] <= 0)
  return false;
 cost -= a[0][--p[0]];
 return true;
}
 bool push(int i)
{
 if (p[i] >= (int)a[i].size())
  return false;
 cost += a[i][p[i]++];
 return true;
}
int main()
{
 ios::sync_with_stdio(false);
  int n, m, k;
 cin >> n >> m >> k;
 for (int i=0; i<n; i++)
  cin >> c[i];
 for (int x=0; x<2; x++)
 {
  int p; cin >> p;
  if (p < k)
  {
   cout << "-1\n";
   return 0;
  }
  while (p--)
  {
   int y; cin >> y;
   cnt[y-1]+=x+1;
  }
 }
 for (int i=0; i<n; i++)
 {
  if (cnt[i] >= 4)
   assert(0);
  a[cnt[i]].push_back(c[i]);
 }
 for (int i=0; i<4; i++)
  sort(a[i].begin(), a[i].end());
 int now = min((int)a[3].size(), m);
 for (int i=0; i<now; i++)
  cost += a[3][i];
 if (now + 2 * max(0, k - now) > m)
 {
  cout << "-1\n";
  return 0;
 }
  for (int i=0; i<max(0, k-now); i++)
 {
  push(1);
  push(2);
 }
 for (int i=0; i<max(0, m - now - 2 * max(0, k - now)); i++)
  relax();
 for (int j=1; j<3; j++)
  if (p[j] + now < k)
   assert(0);
 if (p[0] + p[1] + p[2] + now < m)
  assert(0);
 ans = cost;
 for (int i=now-1; i>=0; i--)
 {
  cost -= a[3][i];
  int has = 1;
  int need = 0;
  for (int j=1; j<3; j++)
   need += max(0, (k - i - p[j]));
  if (need > has + p[0] || i + (int)min(a[1].size(), a[2].size()) < k)
   break;
  bool ok = true;
  int must = max(0, need - has);
  for (int j=0; j<must; j++)
  {
   if (!pop())
    ok = false;
   has++;
  }
  for (int j=1; j<3; j++)
   while (i + p[j] < k)
   {
    if (!push(j))
    {
     ok = false;
     break;
    }
    has--;
   }
  while (has--)
   if (!relax())
   {
    ok = false;
    break;
   }
  if (!ok)
   break;
  ans = min(ans, cost);
 }
 cout << ans << "\n";
  return 0;
}