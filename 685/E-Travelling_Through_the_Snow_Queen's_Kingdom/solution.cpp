#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e3 + 7;
const int M = 2e5 + 7;
 struct query{
 int l, r, s, t, ind;
};
 bool cmp(const query& a, const query& b)
{
 return a.r < b.r;
}
 int u[M], v[M];
query q[M];
int least[N][N];
bool ans[M];
 int main()
{
 int n, m, t;
 scanf("%d %d %d", &n, &m, &t);
 for (int i=0; i<m; i++)
 {
  scanf("%d %d", u+i, v+i);
  u[i]--, v[i]--;
 }
 for (int i=0; i<t; i++)
 {
  int l, r, s, t;
  scanf("%d %d %d %d", &l, &r, &s, &t);
  r--, l--, s--, t--;
  q[i] = {l, r, s, t, i};
 }
 sort(q, q+t, cmp);
 memset(least, -1, sizeof least);
 int p = 0;
 for (int i=0; i<m; i++)
 {
  least[u[i]][v[i]] = least[v[i]][u[i]] = i;
  for (int j=0; j<n; j++)
   least[v[i]][j] = max(least[v[i]][j], least[u[i]][j]),
   least[u[i]][j] = max(least[u[i]][j], least[v[i]][j]);
  while (p < t && q[p].r <= i)
  {
   if (least[q[p].t][q[p].s] >= q[p].l)
    ans[q[p].ind] = 1;
   p++;
  }
 }
 for (int i=0; i<t; i++)
  if (ans[i])
   printf("Yes\n");
  else
   printf("No\n");
 return 0;
}