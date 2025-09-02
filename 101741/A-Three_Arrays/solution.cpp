#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 7;
 int a[3][N];
int x = 3;
 int count(int *a, int n, int l, int r)
{
 return lower_bound(a, a+n, r) - 
  lower_bound(a, a+n, l);
}
 int main()
{
 ios::sync_with_stdio(false);
  int d, n[3];
 while (cin >> d) {
  for (int i=0; i<x; i++)
   cin >> n[i];
  for (int i=0; i<x; i++)
   for (int j=0; j<n[i]; j++)
    cin >> a[i][j];
  ll res = 0;
  for (int i = 0; i < x; i++)
   for (int j=0; j<n[i]; j++)
   {
    ll local = 1;
    for (int p = 0; p < x; p ++)
     if (p < i)
      local *= count(a[p], n[p], a[i][j] + 1, a[i][j] + d + 1);
     else if (p > i)
      local *= count(a[p], n[p], a[i][j], a[i][j] + d + 1);
    res += local;
   }
  cout << res << "\n";     
 }
  return 0;
}