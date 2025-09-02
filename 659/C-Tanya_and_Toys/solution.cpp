#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int a[N];
int ans[N];
int cnt;
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  cin >> a[i];
 sort(a, a+n);
  int p = 0;
 for (int i=1; m >= i; i++)
  if (p < n && a[p] == i)
   p++;
  else
  {
   ans[cnt++] = i;
   m -= i;
  }
 cout << cnt << "\n";
 for (int i=0; i<cnt; i++)
  cout << ans[i] << " ";
 cout << "\n";
 return 0;
}