#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
const int N = 5e5 + 7;
 int n, a, b, T;
string s;
int sum[N];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> a >> b >> T;
 cin >> s;
 for (int i=0; i<n; i++)
  sum[i+1] = sum[i] + (s[i] == 'w') * b + 1;
 int op = 0;
 int p = n;
 int ans = 0;
 for (int i=n-1; i>=0; i--)
 {
  while(p > 1 && sum[p] + op + (p-1 + (n-1-i) + min(p-1, n-1-i)) * a > T)
   p--;
  if (sum[p] + op + (p-1 + (n-1-i) + min(p-1, n-1-i)) * a <= T)
   ans = max(ans, min(n, p + (n-1-i)));
  op += (s[i] == 'w') * b + 1;
 }
 cout << ans << "\n";
 return 0;
}