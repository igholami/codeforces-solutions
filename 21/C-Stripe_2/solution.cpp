#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int a[N], pre[N];
map<int, int> mp;
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
  pre[0] = a[0];
 for (int i=1; i<n; i++)
  pre[i] = pre[i-1] + a[i];
  if (pre[n-1] % 3 != 0 || n < 3)
 {
  cout << "0\n";
  return 0;
 }
 int each = pre[n-1] / 3;
  int cnt = 0;
 for (int i=0; i<n-1; i++)
  if (pre[i] == each)
   cnt++;
  ll ans = 0;
 int sum = 0;
 for (int i=n-1; i>1; i--)
 {
  sum += a[i];
  if (pre[i-1] == each)
   cnt--;
  if (sum == each)
   ans += cnt;
 } 
 cout << ans << "\n";
 return 0;
}