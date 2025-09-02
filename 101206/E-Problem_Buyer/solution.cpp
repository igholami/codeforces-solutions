#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 vector<int> x;
int a[N], b[N], c[N];
int ind[N];
 bool cmp(int x, int y)
{
 return a[x] < a[y];
}
 int main()
{
 int T;
 scanf("%d", &T);
 for (int t = 0; t < T; t++)
 {
  cout << "Case #" << t+1 << ": ";
  x.clear();
  int n, m;
  scanf("%d %d", &n, &m);
  for (int i=0; i<n; i++)
  {
   scanf("%d %d", a + i, b + i);
   a[i]--;
  }
  for (int i=0; i<m; i++)
  {
   scanf("%d", c + i);
   c[i]--;
  }
  sort(c, c+m);
  int ans = 0;
  for (int i=0; i<n; i++)
   ind[i] = i;
  bool ok = true;
  sort(ind, ind+n, cmp);
  int p = 0;
  multiset<int> st;
  for (int i=0; i<m; i++)
  {
   while (p < n && a[ind[p]] <= c[i])
   {
    st.insert(b[ind[p]]);
    p++;
   }
   while (!st.empty() && *st.begin() <= c[i])
    st.erase(st.find(*st.begin()));
   if (st.empty())
   {
    ok = false;
    break;
   }
   ans = max(ans, n - ((int)st.size()) + 1);
   st.erase(st.find(*st.begin()));
  }
  if (!ok)
   cout << "IMPOSSIBLE!\n";
  else
   cout << ans << "\n";
 }
  return 0;
}