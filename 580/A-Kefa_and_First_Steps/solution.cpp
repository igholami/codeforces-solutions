#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int a[N];
int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> a[i];
  int cnt = 1, ans = 0;
 for (int i=1; i<n; i++)
 {
  if (a[i] >= a[i-1])
   cnt++;
  else
  {
   ans = max(ans, cnt);
   cnt = 1;
  }
 }
 ans =  max(ans, cnt);
 cout << ans << "\n";
 return 0;
}