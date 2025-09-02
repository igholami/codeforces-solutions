#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
const int M = 26;
 int used = 1;
int child[N][M];
bool l[N], w[N];
string s;
 void dfs(int v)
{
 bool flag = false;
 for (int i=0; i<M; i++)
  if (child[v][i] != 0)
  {
   flag = true;
   int u = child[v][i];
   dfs(u);
   w[v] |= !w[u];
   l[v] |= !l[u];
  }
 if (!flag)
  w[v] = 0, l[v] = 1;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
 {
  cin >> s;
  int v = 0;
  for (int i=0; i<s.length(); i++)
  {
   char c =  s[i] - 'a';
   if (child[v][c] == 0)
    child[v][c] = used++;
   v = child[v][c];
  }
 }
 dfs(0);
 if (w[0] && (l[0] || k % 2 == 1))
  cout << "First\n";
 else
  cout << "Second\n";
 return 0;
}