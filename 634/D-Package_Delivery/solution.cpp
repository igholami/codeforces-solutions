#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
 pair<int, int> p[N];
int nxt[N];
int f[N];
stack<int> st;
 int main()
{
 ios::sync_with_stdio(false);
  int d, n, m;
 cin >> d >> n >> m;
 for (int i=1; i<=m; i++)
  cin >> p[i].first >> p[i].second;
 p[0] = {0, 0};
 p[m+1] = {d, 0};
 m += 2;
 sort(p, p+m);
  for (int i=m-1; i>=0; i--)
 {
  while (st.size() && p[st.top()].second > p[i].second)
   st.pop();
  if (!st.empty())
   nxt[i] = st.top();
  st.push(i);
 }
  ll ans = 0;
 f[0] = n;
 for (int i=1; i<m; i++)
 {
  f[i] = f[i-1] - (p[i].first - p[i-1].first);
  if (f[i] < 0)
  {
   cout << "-1\n";
   return 0;
  }
  if (i+1 < m)
  {
   int d2n = p[nxt[i]].first - p[i].first;
   int need = max(0, min(d2n, n) - f[i]);
   f[i] += need;
   ans += 1LL * need * p[i].second;
  }
 }
 cout << ans << "\n";
 return 0;
}