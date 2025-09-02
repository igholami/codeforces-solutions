#include <bits/stdc++.h>
 using namespace std;
 const int N = 2e5 + 7;
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int val = -1, cnt = 0, val2 = -1, ans = 0;
 for (int i=0; i<=n; i++)
 {
  if (i < n && a[i])
   cnt ++;
  val2 = cnt;
  if (i == n || !a[i])
  {
   ans = max(ans, cnt);
   if (val == -1)
    val = cnt;
   cnt = 0;
  }
 }
 cout << max(ans, val + val2);
 return 0;
}