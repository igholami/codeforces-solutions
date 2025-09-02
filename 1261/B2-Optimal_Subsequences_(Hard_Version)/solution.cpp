#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int M = 20;
const int N = (1 << M) + 7;
int k[N], pos[N], ind[N];
int fen[N], a[N];
int ans[N];
pair<int, int> p[N];
 void add(int p, int val)
{
 for (p++; p < N; p += p & -p)
  fen[p] += val;
}
 int find(int ind)
{
 int pos = 0;
 for (int i=M; i >= 0; i--)
  if (fen[pos + (1 << i)] < ind)
  {
   ind -= fen[pos + (1 << i)];
   pos += 1 << i;
  }
 return pos;
}
 bool cmp(int x, int y)
{
 return k[x] < k[y];
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  p[i].first = -a[i];
  p[i].second = i;
 }
 sort(p, p+n);
  int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  cin >> k[i] >> pos[i];
  ind[i] = i;
 }
 sort(ind, ind + m, cmp);
  int pnt = 0;
 for (int ii=0; ii<m; ii++)
 {
  int i = ind[ii];
  for (; pnt < k[i]; pnt++)
   add(p[pnt].second, 1);
  int jnd = find(pos[i]);
  ans[i] = a[jnd];
 }
 for (int i=0; i<m; i++)
  cout << ans[i] << "\n";
  return 0;
}