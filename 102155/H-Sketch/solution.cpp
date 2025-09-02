#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 3e5 + 7;
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int k, n, m;
 cin >> k >> n >> m;
  ll rem = 0;
 for (int i=0; i<k; i++)
 {
  cin >> a[i];
  if (a[i] == -1)
   a[i] = i == 0 ? 1 : a[i-1];
  rem += m - a[i];
 }
  bool ok = true;
 for (int i=0; i+1<k; i++)
  if (a[i] > a[i+1])
   ok = false;
  if (n < k || n > rem + k || !ok)
 {
  cout << "-1\n";
  return 0;
 }
  n -= k;
  for (int i=0; i<k; i++)
 {
  int dis = min(n, m - a[i]);
  n -= dis;
  for (int j=dis; j>=0; j--)
   cout << a[i] + j << " ";
 }
     return 0;
}