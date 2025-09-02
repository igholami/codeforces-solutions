#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 string s, t;
 int main()
{
 int n, k;
 cin >> n >> k;
 cin >> t >> s;
 reverse(s.begin(), s.end());
 s += t;
 int ans = 2*n*2*n + n * k;
 int pos = 0;
 for (int i=0; i<2*n; i++)
 {
  int cur = 0; 
  for (int j=0; j<2*n; j++)
   cur = max(cur, (s[j] - '0') * (abs(i - j) + (k + 1) * ((i < n) != (j < n))));
  if (ans > cur)
  {
   ans = min(ans, cur);
   pos = i;
  }
 }
 cout << ans << "\n";
 int i = pos;
 if (i < n)
  cout << "1 " << n - i << "\n";
 else
  cout << "2 " << i - n + 1 << "\n";
}