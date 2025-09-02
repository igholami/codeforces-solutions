#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 2e5 + 7;
  pair<int, int> a[N];
int x[N];
int ind[N];
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
 {
  cin >> a[i].first;
  a[i].second = i;
 }
  sort(a, a+n);
  for (int i=0; i<n; i++)
 {
  x[i] = a[i].first;
  ind[a[i].second] = i;
 }
  /*for (int i=0; i<n; i++)
  cout << x[i] << " ";
 cout << "\n";
 for (int i=0; i<n; i++)
  cout << ind[i] << " ";
 cout << "\n";*/
  for (int i=0; i<m; i++)
 {
  int p, l;
  cin >> p >> l;
   p--;
   p = ind[p];
   int q = upper_bound(x, x+n, x[p] + l) - x - 1;
   bool dir = 1;
   l -= x[q] - x[p];
   int ans;
   while (true)
  {
   int u;
   if (dir)
    u = lower_bound(x, x+n, x[q] - l) - x;
   else
    u = upper_bound(x, x+n, x[q] + l) - x - 1;
    if (u == q)
   {
    ans = q;
    break;
   }
    int len = abs(x[q] - x[u]);
   int d = l / len;
      l = l % len;
       if (d & 1)
   {
    q = u;
    dir = !dir;
   }
  }
  cout << a[ans].second+1 << "\n";
 }
    return 0;
}