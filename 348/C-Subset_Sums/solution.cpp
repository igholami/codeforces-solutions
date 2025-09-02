#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SQRT = 320 + 7;
const int SQRTS = SQRT;
 int n, m, q;
ll a[N];
bool bad[N];
vector<int> bi[N];
vector<int> st[N];
int ind[SQRTS];
int com[N][SQRTS];
ll add[N];
ll sum[N];
int cnt = 0;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> m >> q;
 for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i<m; i++)
 {
  int k;
  cin >> k;
  if (k > SQRT)
  {
   bad[i] = 1;
   ind[cnt++] = i;
  }
  for (int j=0; j<k; j++)
  {
   int x;
   cin >> x;
   x--;
   st[i].push_back(x);
   sum[i] += a[x];
   if (bad[i])
    bi[x].push_back(cnt-1);
  }
 }
 for (int i=0; i<m; i++)
  for (auto j : st[i])
   for (auto k : bi[j])
    com[i][k]++;
 while (q--)
 {
  char c;
  int k;
  cin >> c >> k;
  k--;
  if (c == '+')
  {
   int x;
   cin >> x;
   if (bad[k])
    add[k] += x;
   else
   {
    for (auto i : st[k])
     a[i] += x;
    for (int i=0; i<cnt; i++)
     sum[ind[i]] += 1LL * x * com[k][i];
   } 
  }
  else
  {
   ll ans = 0;
   if (bad[k])
    ans += sum[k];
   else
    for (auto i : st[k])
     ans += a[i];
   for (int i=0; i<cnt; i++)
    ans += 1LL * add[ind[i]] * com[k][i];
   cout << ans << "\n";
  }
 }
 return 0;
}