#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
int a[N], pos[N];
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i]++;
 }
 int ans = 0;
 for (int i=0; i<n; i++)
 {
  pos[a[i]] = i + 1;
  int p = min(pos[a[i]-1], pos[a[i]+1]);
  p = max(p, pos[a[i]-2]);
  p = max(p, pos[a[i]+2]);
  ans = max(ans, i - p + 1);
 }
 cout << ans << "\n";
 return 0;
}