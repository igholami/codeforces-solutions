#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int M = 1e6 + 7;
int w[N], d[N];
ll tmp[M];
 int main()
{
 ios::sync_with_stdio(false);
  int T;
 scanf("%d" , &T);
 for (int t=0; t < T; t++)
 {
  printf("Case #%d: ", t+1);
  int L, n, m;
  scanf("%d %d %d", &L, &n, &m);
  for (int i=0; i<n; i++)
   scanf("%d", w + i);
  for (int i=0; i<m; i++)
   scanf("%d", d + i);
  set<pair<ll, int> > st;
  for (int i=0; i<n; i++)
   st.insert({w[i], i});
  for (int i=0; i<L; i++)
  {
   tmp[i] = st.begin()->first;
   int ind = st.begin()->second;
   st.erase(st.begin());
   st.insert({tmp[i] + w[ind], ind});
  }
  st.clear();
  ll ans = 0;
  for (int i=0; i<m; i++)
   st.insert({d[i], i});
  for (int i=L-1; i>=0; i--)
  {
   auto p = *st.begin();
   st.erase(st.begin());
   ans = max(ans, tmp[i] + p.first);
   st.insert({p.first + d[p.second], p.second});
  }
  printf("%I64d\n", ans);
 }
  return 0;
}