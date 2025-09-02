#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e3 + 7;
const int A = 26;
const int INF = 1e9 + 7;
 int dp[N], mx[N], mn[N];
int dead[A];
 int add(int a, int b)
{
 if (a + b >= INF)
  return a + b - INF;
 return a + b;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 string s;
 cin >> s;
 for (int i=0; i<A; i++)
  cin >> dead[i];
 dp[0] = 1;
 mn[0] = 0;
 mx[0] = 0;
 for (int i=0; i<n; i++)
 {
  dp[i+1] = 0;
  mn[i+1] = INF;
  mx[i+1] = -INF;
  int til = INF;
  for (int j=i; i>=0; j--)
  {
   til--;
   til = min(til, dead[s[j] - 'a'] - (i - j + 1));
   if (til < 0)
    break;
   dp[i+1] = add(dp[i+1], dp[j]);
   mn[i+1] = min(mn[i+1], mn[j] + 1);
   mx[i+1] = max(mx[i+1], max(mx[j], i - j + 1));
  }
 }
 cout << dp[n] << "\n" << mx[n] << "\n" << mn[n] << "\n";
 return 0;
}