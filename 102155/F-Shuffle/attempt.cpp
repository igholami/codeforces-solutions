#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e6 + 7;
 string s, t;
int nxt[N];
bool mark[N];
int f[N];
int aa[N];
int ok[2][N], had[N];
int v[N];
vector<vector<int>> p[N];
 void kmp(string s, int x, int val)
{
 //cout << s << " &&&\n";
 int n = s.size();
 for (int i=1; i<n; i++)
 {
  int cur = f[i];
  while (cur > 0 && s[cur] != s[i])
   cur = f[cur];
  if (s[cur] == s[i])
   cur++;
  f[i+1] = cur;
 }
 /* for (int i=0; i<=n; i++)
    cout << f[i] << " ";
    cout << "\n";*/
 int cur = n;
 while (cur > 0)
 {
  //cout << cur << "   ^^^\n";
  ok[x][cur] = val;
  cur = f[cur];
 }
 ok[x][cur] = val;
}
 void get_periods(string s, string t, int val)
{
 int n = s.size();
 kmp(s + t, 0, val);
 kmp(t + s, 1, val);
 for (int i=0; i<n; i++)
  if (ok[0][i] == val && ok[1][n-i] == val)
   had[i] = val;
}
 int main()
{
 ios::sync_with_stdio(false);
  memset(had, -1, sizeof had);
 memset(ok, -1, sizeof ok);
  cin >> s >> t;
 int n = s.size() - 1;
  for (int i=1; i<n; i++)
  nxt[i] = (2 * i) % n;
  int an = 0;
 for (int i=1; i<n; i++)
 {
  if (mark[i])
   continue;
  int tmp = i;
  vector<int> all;
  do {
   all.push_back(tmp);
   tmp = nxt[tmp];
  }while (tmp != i);
  int cnt = all.size();
  for (auto x : all)
   mark[x] = true;
  p[cnt].push_back(all);
 }
 for (int i=1; i<n; i++)
 {
  if (p[i].empty())
   continue;
  for (int j=0; j<i; j++)
   v[j] = 0;
  for (auto all : p[i])
  {
   string ss = "";
   string tt = "";
   for (auto x : all)
   {
    ss.push_back(s[x]);
    tt.push_back(t[x]);
   }
   //cout << ss << "\n" << tt << "\n------\n";
   get_periods(ss, tt, an);
   for (int j=0; j<i; j++)
    if (had[j] == an)
    {
     v[j]++;
     //cout << j << "\n";
    }
   //cout << "\n";
   an++;
  }
  for (int j=0; j<n; j++)
   aa[j] += v[j % i];
 }
 int res = -1;
 for (int i=0; i<n; i++)
  if (aa[i] == an)
  {
   res = i;
   break;
  }
 if (res != -1 && s[0] == t[0] && s.back() == t.back())
 {
  cout << res << "\n";
  return 0;
 }
 cout << -1 << "\n";
  return 0;
}