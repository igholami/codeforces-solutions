#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 5e5 + 7;
const int LG = 20 + 1;
const int MOD = 1e9 + 7;
const int INF = 1e9 + 7;
 #define rank df1
#define int long long
 string s;
int cls[N], mx[N], sum[N];
set<int> st;
stack<int> op;
int n;
int rank[LG][N];
pair<pair<int, int>, int> tmp[N];
pair<int, int> e[N];
int nxt[N], p[N], cnt[N], dp[N];
 int lcp(int x, int y)
{
 if (x == y)
  return n - x;
 int ans = 0;
 for (int i=LG-1; i>=0; i--)
  if (rank[i][x] == rank[i][y])
  {
   x += 1 << i;
   y += 1 << i;
   ans |= 1 << i;
  }
 return ans;
}
 main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 cin >> s;
 memset(cls, -1, sizeof cls);
 for (int i=0; i<n; i++)
  if (s[i] == '(')
   op.push(i);
  else
  {
   if (op.size())
   {
    cls[op.top()] = i;
    op.pop();
   }
  }
 memset(nxt, -1, sizeof nxt);
 for (int i=0; i<n; i++)
  if (cls[i] != -1)
   nxt[i] = cls[i] + 1;
  for (int i=0; i<n; i++)
  rank[0][i] = s[i];
 for (int i=1; i<LG; i++)
 {
  for (int j=0; j<n; j++)
   if (j + (1 << (i-1)) < n)
    tmp[j] = {{rank[i-1][j], rank[i-1][j + (1 << (i-1))]}, j};
   else
    tmp[j] = {{rank[i-1][j], -1}, j};
  sort(tmp, tmp+n);
  for (int j=0; j<n; j++)
   if (j == 0 || tmp[j].first != tmp[j-1].first)
    rank[i][tmp[j].second] = j+1;
   else
    rank[i][tmp[j].second] = rank[i][tmp[j-1].second];
 }
   for (int i=0; i+1<n; i++)
 {
  int com = lcp(tmp[i].second, tmp[i+1].second);
  e[i] = {com, i};
 }
 sort(e, e+n-1);
 for (int i=0; i<n; i++)
  p[i] = i, cnt[i] = 0;
 int ans = 0;
 for (int i=n-1; i>=0; i--)
  if (nxt[i] != -1)
  {
   dp[i] = dp[nxt[i]] + 1;
   ans += dp[i];
  }
 /*for (int i=0; i<n; i++)
  cout << dp[i] << " ";
 cout << "\n";
 for (int i=0; i<n; i++)
  cout << nxt[i] << " ";
 cout << "\n";*/
 for (int i=0; i+1<n; i++)
 {
  int x = tmp[e[i].second].second;
  int y = tmp[e[i].second+1].second;
  int com = e[i].first;
  if (cnt[x] < cnt[y])
   swap(x, y);
  p[y] = y + p[x] - x;
  cnt[y] = cnt[x];
  ans -= cnt[x];
  while (nxt[p[x]] != -1 && nxt[p[x]] <= x + com)
  {
   ans--;
   p[x] = nxt[p[x]];
   p[y] = nxt[p[y]];
   cnt[x]++, cnt[y]++;
  }
  //cout << x << " " << y << " " << com << " " << ans << "\n";
 }
 cout << ans << "\n";
 return 0;
}