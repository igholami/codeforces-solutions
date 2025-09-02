#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int p[2][N];
int child[2][N];
bool bad[N];
int ans = 0;
 void dfs(int v)
{
 if (child[0][v] != child[1][v] || bad[child[0][v]])
  bad[v] = true;
 if (bad[v])
 {
  if (child[0][v] != -1)
   ans++;
  if (child[1][v] != -1)
   ans++;
 }
 if (p[0][v] != -1)
  dfs(p[0][v]);
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 memset(child, -1, sizeof child);
 for (int x=0; x<2; x++)
  for (int i=0; i<n; i++)
  {
   cin >> p[x][i];
   p[x][i]--;
   if (p[x][i] != -1)
    child[x][p[x][i]] = i;
  }
 for (int i=0; i<n; i++)
  if (child[0][i] == -1)
   dfs(i);
 cout << ans << "\n";
  return 0;
}