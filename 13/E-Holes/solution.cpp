#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
const int SQRT = 350 + 7;
 int a[N], n, m;
int hole[N], jump[N];
 void update(int x)
{
 int l = x * SQRT;
 int r = min(n, x * SQRT + SQRT);
 for (int i = r-1; i >= l; i--)
 {
  hole[i] = a[i] + i;
  jump[i] = 1;
  if (hole[i] < r && hole[hole[i]] < r)
  {
   jump[i] += jump[hole[i]];
   hole[i] = hole[hole[i]];
  }
 }
}
 pair<int, int> get(int a)
{
 int dis = 0, prev = 0;
 while (a < n)
 {
  prev = a;
  dis += jump[a];
  a = hole[a];
 }
 return make_pair(dis, prev);
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  cin >> n >> m;
  for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i * SQRT < n; i++)
  update(i);
  while (m--)
 {
  int c;
  cin >> c;
  if (c == 0)
  {
   int x, y;
   cin >> x >> y;
   x--;
   a[x] = y;
   update(x / SQRT);
  }
  else
  {
   int x;
   cin >> x;
   x--;
   pair<int, int> p = get(x);
   cout << p.second+1 << " " << p.first << "\n";
  }
 }
  return 0;
}