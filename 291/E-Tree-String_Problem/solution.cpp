#include <bits/stdc++.h>
using namespace std;
const int N = 4e5 + 7;
vector<pair<int, char> > child[N];
int mem[N][26];
int nxt[N], ans;
string s;
 void dfs(int v, int cur)
{
 for (auto u : child[v])
 {
  int tmp = cur;
  if (mem[v][u.second-'a'] != -1)
   tmp = mem[v][u.second-'a'];
  else
  {
   while (tmp && u.second != s[tmp])
    tmp = nxt[tmp];
   if (u.second == s[tmp])
    tmp++;
   mem[v][u.second-'a'] = tmp;
  }
  if (tmp == s.length())
  {
   ans++;
   tmp = nxt[tmp];
  }
  dfs(u.first, tmp);
 }
}
 int main()
{
 ios::sync_with_stdio(false);
 memset(mem, -1, sizeof mem);
 int n;
 cin >> n;
 int x = n;
 for (int i=1; i<x; i++)
 {
  int p;
  cin >> p >> s;
  p--;
  for (int j=0; j<s.size(); j++)
  {
   int v = (j+1 == s.size() ? i : n++);
   child[p].push_back(make_pair(v, s[j]));
   p = v;
  }
 }
 cin >> s;
 int cur = 0;
 for (int i=2; i<=s.length(); i++)
 {
  while (cur && s[cur] != s[i-1])
   cur = nxt[cur];
  if (s[cur] == s[i-1])
   cur++;
  nxt[i] = cur;
 }
 dfs(0, 0);
 cout << ans << "\n";
 return 0;
}