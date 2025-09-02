//In the Name of God
//Ya Ali
 #include <bits/stdc++.h>
 #define err(A) cout << #A << " = " << (A) << endl
 using namespace std;
 const int maxn = 100100;
 int n;
 string s;
string t[maxn];
 vector<int> T[maxn];
 int id[maxn];
int c[maxn][26];
int N = 1;
 int nex[maxn][26];
int f[maxn];
 int lst[maxn];
 int o[maxn];
 int ans[maxn];
 void reset()
{
  for (int i = 0; i < N; i ++)
    {
      f[i] = 0;
      id[i] = -1;
      for (int x = 0; x < 26; x ++)
 c[i][x] = nex[i][x] = 0;
    }
  N = 1;
}
 void add(string ss, int id) // trie
{
  int cur = 0;
  for (int i = 0; i < ss.size(); i ++)
    {
      int d = ss[i] - 'a';
      if (!c[cur][d])
 c[cur][d] = N ++;
      cur = c[cur][d];
    }
  if (~::id[cur])
    o[id] = ::id[cur];
  else
    ::id[cur] = id;
}
 void aho()
{
  vector<int> q;
  q.push_back(0);
  for (int i = 0; i < q.size(); i ++)
    {
      int v = q[i];
      for (int x = 0; x < 26; x ++)
 if (c[v][x])
   {
     int u = c[v][x];
     nex[v][x] = u;
     if (v)
       f[u] = nex[f[v]][x];
     else
       f[u] = v;
     q.push_back(u);
   }
 else
   nex[v][x] = nex[f[v]][x];
    }
}
 int main()
{
  memset(lst, -1, sizeof lst);
  memset(o, -1, sizeof o);
  memset(id, -1, sizeof id);
    ios::sync_with_stdio(0); cin.tie(0);
   cin >> s >> n;
  cin >> s;
   for (int i = 0; i < n; i ++)
    {
      cin >> t[i];
      T[t[i].size()].push_back(i);
    }
   for (int x = 1; x < maxn; x ++)
    if (T[x].size())
      {
 reset();
 for (int i: T[x])
   add(t[i], i);
 aho();
 int cur = 0;
 for (int i = 0; i < s.size(); i ++)
   {
     cur = nex[cur][s[i] - 'a'];
     if (~id[cur])
       {
  if (i - x >= lst[id[cur]])
    {
      ans[id[cur]] ++;
      lst[id[cur]] = i;
    }
       } 
   }
      }
    for (int i = 0; i < n; i ++)
    if (~o[i])
      cout << ans[o[i]] << "\n";
    else
      cout << ans[i] << "\n";
   return 0;
}