#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int ct[N];
ll a[N], b[N], dp[N];
int h, t;
 ll find_pos(int i, ll x)
{
 return dp[i+1] + b[i] * x;
}
ll roof(ll a, ll b)
{
 return (a + b - 1) / b;
}
ll clash(int i, int j)
{
 return roof(dp[j+1] - dp[i+1], b[i] - b[j]);
}
void add(int i)
{
 while (t - h >= 2 && clash(ct[t-2], ct[t-1]) >= clash(ct[t-1], i))
  t--;
 ct[t++] = i;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n; cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cin >> b[i];
 ll tmp = b[n-1];
 for (int i=0; i<n; i++)
  b[i] -= b[n-1];
 ll sum = 0;
 for (int i=1; i<n; i++)
  sum += a[i];
 dp[1] = 0;
 add(0);
 for(int i=1; i<n; i++)
 {
  while (t - h >= 2 && find_pos(ct[h], a[i]) >= find_pos(ct[h+1], a[i]))
   h++;
  dp[i+1] = find_pos(ct[h], a[i]);
  add(i);
 }
 cout << dp[n] + sum * tmp << "\n";
 return 0;
}