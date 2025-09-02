#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e3 + 7;
const int INF = 1e9;
 vector<int> out[N];
int d[N][N];
int mxin[N][4], mxout[N][4];
int n, m;
int q[N];
int p[4];
 void bfs(int s)
{
 for (int i=0; i<n; i++)
  d[s][i] = INF;
 d[s][s] = 0;
 int h = 0, t = 0;
 q[t++] = s;
 while (h < t)
 {
  int v = q[h++];
  for (auto u : out[v])
   if (d[s][u] > d[s][v] + 1)
   {
    d[s][u] = d[s][v] + 1;
    q[t++] = u;
   }
 }
 for (int i=0; i<n; i++)
  if (d[s][i] < INF && i != s)
  {
   for (int j=0; j<4; j++)
    if (mxout[s][j] == -1 || d[s][i] > d[s][mxout[s][j]])
    {
     for (int k=3; k>j; k--)
      mxout[s][k] = mxout[s][k-1];
     mxout[s][j] = i;
     break;
    }
   for (int j=0; j<4; j++)
    if (mxin[i][j] == -1 || d[s][i] > d[mxin[i][j]][i])
    {
     for (int k=3; k>j; k--)
      mxin[i][k] = mxin[i][k-1];
     mxin[i][j] = s;
     break;
    }
  }
}
 int main()
{
 ios::sync_with_stdio(false);
  memset(mxin, -1, sizeof mxin);
 memset(mxout, -1, sizeof mxout);
  cin >> n >> m;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  out[u].push_back(v);
 }
  for (int i=0; i<n; i++)
  bfs(i); 
 int ans = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   if (i != j && d[i][j] < INF)
   {
    for (int k=0; k<4; k++)
     if (mxin[i][k] != j)
     {
      if (mxin[i][k] == -1)
       break;
      for (int l=0; l<4; l++)
       if (mxout[j][l] != i && mxout[j][l] != mxin[i][k])
       {
        if (mxout[j][l] == -1)
         break;
        if (d[mxin[i][k]][i] + d[i][j] + d[j][mxout[j][l]] > ans)
        {
         ans = d[mxin[i][k]][i] + d[i][j] + d[j][mxout[j][l]];
         p[0] = mxin[i][k];
         p[1] = i;
         p[2] = j;
         p[3] = mxout[j][l];
        }
       }
     }
   }
 for (int i=0; i<4; i++)
  cout << p[i]+1 << " ";
 cout << "\n";
  return 0;
}