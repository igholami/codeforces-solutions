#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 17;
 int num[N], tmp[N];
int n, m, ans;
int dr[] = {0, 1, -1, 0, 0};
int dc[] = {0, 0, 0, -1, 1};
 void relax(int r, int x)
{
 if (r > 0)
  tmp[r-1] ^= x;
 if (r < n-1)
  tmp[r+1] ^= x;
 tmp[r] ^= x ^ (x >> 1) ^ ((x << 1) & ((1 << m) - 1));
 ans += __builtin_popcount(x);
}
 int main()
{
 ios::sync_with_stdio(false);
  while (cin >> n >> m && n && m)
 {
  for (int i=0; i<n; i++)
  {
   string s;
   cin >> s;
   num[i] = 0;
   for (int j=0; j<m; j++)
    if (s[j] == 'X')
     num[i] += 1 << j;
  }
  int res = n * m + 1;
  for (int i=0; i < 1 << m; i++)
  {
   ans = 0;
   for (int j=0; j<n; j++)
    tmp[j] = num[j];
   relax(0, i);
   for (int j=1; j<n; j++)
    relax(j, tmp[j-1]);
   if (tmp[n-1] == 0)
    res = min(res, ans);
  }
  if (res != n * m + 1)
   cout << "You have to tap " << res << " tiles.\n";
  else
   cout << "Damaged billboard.\n";
 }
 return 0;
}