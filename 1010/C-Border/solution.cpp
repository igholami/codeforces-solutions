#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
bool mark[N];
 int main()
{
 ios::sync_with_stdio(false);
   int n, k;
 cin >> n >> k;
 int res = 0;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  x %= k;
  res = __gcd(res, x);
 }
 int tmp = 0;
 while (!mark[tmp])
  mark[tmp] = true, tmp += res, tmp %= k;
 int cnt = 0;
 for (int i=0; i<k; i++)
  if (mark[i])
   cnt++;
 cout << cnt << "\n";
 for (int i=0; i<k; i++)
  if (mark[i])
   cout << i << " ";
 cout << "\n";
    return 0;
}