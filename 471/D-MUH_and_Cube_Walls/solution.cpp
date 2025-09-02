#include <bits/stdc++.h>
 using namespace std;
 const int N = 2e5 + 7;
 int a[N], b[N];
int x[N], y[N];
int f[N];
 int main()
{
 int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<m; i++)
  cin >> b[i];
  int ans = 0;
  if (m > n)
 {
  cout << ans << "\n";
  return 0;
 }
 if (m == 1)
 {
  ans = n;
  cout << ans << "\n";
  return 0;
 }
  for (int i=0; i+1<n; i++)
  x[i] = a[i+1] - a[i];
 for (int i=0; i+1<m; i++)
  y[i] = b[i+1] - b[i];
  int k = 0;
 for (int i=1; i<m-1; i++)
 {
  while (k && y[i] != y[k])
   k = f[k];
  if (y[i] == y[k])
   k++;
  f[i+1] = k;
 }
 k = 0;
 for (int i=0; i<n-1; i++)
 {
  while (k && x[i] != y[k])
   k = f[k];
  if (x[i] == y[k])
   k++;
  if (k == m-1)
  {
   ans++;
   k = f[k];
  }
 }
  cout << ans << "\n";
 return 0;
}