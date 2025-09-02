#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 7e3 + 2;
ll a[N], b[N], ind[N];
bool mark[N];
 bool cmp(int x, int y)
{
 return a[x] > a[y];
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cin >> b[i];
 for (int i=0; i<n; i++)
  ind[i] = i;
 sort(ind, ind+n, cmp);
 for (int i=0; i<n; i++)
  for (int j=0; j<i; j++)
  {
   int x = ind[i];
   int y = ind[j];
   if (a[x] == a[y])
    mark[x] = mark[y] = true;
   if ((a[x] & a[y]) == a[x] && mark[y])
    mark[x] = true;
  }
 ll ans = 0;
 for (int i=0; i<n; i++)
  ans += mark[i] * b[i];
 cout << ans << "\n";
  return 0;
}