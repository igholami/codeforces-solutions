#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
 int a[N];
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n, k;
 cin >> n >> k;
  int cnt = 0;
 int ans = 0;
  for (int i=0; i<k; i++)
 {
  int m;
  cin >> m;
   for (int i=0; i<m; i++)
   cin >> a[i];
   if (a[0] == 1)
  {
   int x = 1;
   for (int i=1; i<m && a[i] == a[i-1] + 1; i++)
    x++;
   cnt += m - x + 1;
   ans += m - x;
  }
  else
  {
   ans += m - 1;
   cnt += m;
  }
 }
  ans += cnt - 1;
  cout << ans << "\n";
  return 0;
}