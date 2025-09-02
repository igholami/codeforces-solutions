#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e3 + 7;
 int p[N], a[N], b[N];
int n, m;
 int myturn()
{
 for (int i=0; i<m; i++)
 {
  if (a[i] == -1 && b[i] != -1)
   return b[i];
  if (b[i] == -1 && a[i] != -1)
   return a[i];
 }
 for (int i=0; i<m; i++)
  if (a[i] != -1 && b[i] != -1)
  {
   if (p[a[i]] > p[b[i]])
    return a[i];
   else
    return b[i];
  }
 int mx = -1;
 for (int i=0; i<2*n; i++)
  if (mx == -1 || p[i] > p[mx])
   mx = i;
 return mx;
}
 int himturn()
{
 int x; cin >> x;
 if (x == -1)
  exit(0);
 return x-1;
}
 void kill(int x)
{
 for (int i=0; i<m; i++)
 {
  if (a[i] == x)
   a[i] = -1;
  if (b[i] == x)
   b[i] = -1;
 }
 p[x] = -1;
}
 void print(int x)
{
 cout << x+1 << "\n" << flush;
}
 int main()
{
 ios::sync_with_stdio(false);
   cin >> n >> m;
 for (int i=0; i<2*n; i++)
  cin >> p[i];
 for (int i=0; i<m; i++)
 {
  cin >> a[i] >> b[i];
  a[i]--;
  b[i]--;
 }
 int t;
 cin >> t;
 t--; 
 for (int i=0; i<2*n; i++)
 {
  if (i % 2 == t)
  {
   int p = myturn();
   kill(p);
   print(p);
  }
  else
  {
   int q = himturn();
   kill(q);
  }
 }
 return 0;
}