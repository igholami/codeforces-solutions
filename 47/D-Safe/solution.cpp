#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s[N];
int t[N];
int n, m;
bool mark[N];
int res = 0;
 void solve(int p, int u)
{
 if (u > t[0])
  return;
 if (p == n)
 {
  if (u != t[0])
   return;
  string ans;
  ans.resize(n);
  for (int i=0; i<n; i++)
   if (mark[i])
    ans[i] = s[0][i];
   else
    ans[i] = (char)(((s[0][i]-'0') ^ 1) + '0');
  bool flag = true;
  for (int i=0; i<m; i++)
  {
   int cnt = 0;
   for (int j=0; j<n; j++)
    if (s[i][j] == ans[j])
     cnt++;
   if (cnt != t[i])
    flag = false;
  }
  if (flag)
   res++;
  return;
 }
 solve(p+1, u);
 mark[p] = 1;
 solve(p+1, u+1);
 mark[p] = 0;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m;
 for (int i=0; i<m; i++)
  cin >> s[i] >> t[i];
 solve(0, 0);
 cout << res << "\n";
 return 0;
}