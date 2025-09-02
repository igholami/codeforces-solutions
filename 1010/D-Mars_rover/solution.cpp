#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e6 + 7;
 string s[N];
bool val[N], dp[N];
int a[N], b[N];
 void dfs(int v)
{
 if (s[v] == "IN")
  return;
 dfs(a[v]);
 if (s[v] == "NOT")
 {
  val[v] = !val[a[v]];
  return;
 }
 dfs(b[v]);
 if (s[v] == "XOR")
  val[v] = val[a[v]] ^ val[b[v]];
 if (s[v] == "AND")
  val[v] = val[a[v]] & val[b[v]];
 if (s[v] == "OR")
  val[v] = val[a[v]] | val[b[v]];
}
 void sfd(int v)
{
 if (s[v] == "IN")
  return;
 if (s[v] == "NOT")
  dp[a[v]] = dp[v];
 if (s[v] == "XOR")
 {
  dp[a[v]] = dp[v];
  dp[b[v]] = dp[v];
 }
 if (s[v] == "AND")
 {
  dp[a[v]] = dp[v] & (val[b[v]] == 1);
  dp[b[v]] = dp[v] & (val[a[v]] == 1);
 }
 if (s[v] == "OR")
 {
  dp[a[v]] = dp[v] & (val[b[v]] == 0);
  dp[b[v]] = dp[v] & (val[a[v]] == 0);
 }
 sfd(a[v]);
 if (s[v] != "NOT")
  sfd(b[v]);
}
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> s[i];
  if (s[i] == "IN")
   cin >> val[i];
  else if (s[i] == "NOT")
  {
   cin >> a[i];
   a[i]--;
  }
  else
  {
   cin >> a[i] >> b[i];
   a[i]--, b[i]--;
  }
 }
 dfs(0);
 dp[0] = 1;
 sfd(0);
 for (int i=0; i<n; i++)
  if (s[i] == "IN")
   cout << (val[0] ^ dp[i]);
 cout << "\n";
   return 0;
}