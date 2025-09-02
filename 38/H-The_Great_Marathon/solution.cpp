#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int INF = 1e9 + 8;
const int MOD = 1e9 + 7;
const int N = 50 + 7;
 int dis[N][N];
vector<pair<int, int> > d[N];
int mn[N], mx[N];
ll dp[N][N][N];
int g1, g2, s1, s2;
 int main()
{
 int n, m;
 scanf("%d %d", &n, &m);
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   dis[i][j] = INF;
  for (int i=0; i<m; i++)
 {
  int u, v, w;
  scanf("%d %d %d", &u, &v, &w);
  u--, v--;
  dis[u][v] = dis[v][u] = w;
 }
     scanf("%d %d %d %d", &g1, &g2, &s1, &s2);
  for (int i=0; i<n; i++)
  dis[i][i] = 0;
  for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   for (int k=0; k<n; k++)
    dis[j][k] = min(dis[j][k], dis[j][i] + dis[i][k]);
 /*    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
            cout << dis[i][j] << " ";
        cout << "\n";
    }*/
     for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            if (i != j)
                d[i].push_back(make_pair(dis[i][j], i));
  for (int i=0; i<n; i++)
        sort(d[i].begin(), d[i].end());
     ll ans = 0;
     for (int i=0; i<n; i++)
        for (int j=0; j<n; j++)
            if (i != j && d[i][0] < d[j].back())
            {
                dp[2][1][0] = 1;
                int p = 3;
                for (int x=0; x<n; x++)
                    if (x != i && x != j)
                    {
                        int silver = upper_bound(d[x].begin(), d[x].end(), d[i][0]) - d[x].begin();
                        int boronz = lower_bound(d[x].begin(), d[x].end(), d[j].back()) - d[x].begin();
                        for (int y=0; y<n; y++)
                            for (int z=0; z<n; z++)
                            {
                                dp[p][y][z] = 0;
                                if (silver > 0 && y)
                                    dp[p][y][z] += dp[p-1][y-1][z];
                                if (boronz < d[x].size())
                                    dp[p][y][z] += dp[p-1][y][z];
                                if (silver < boronz && z)
                                    dp[p][y][z] += dp[p-1][y][z-1];
                            }
                        p++;
                    }
                 for (int x=g1; x<=g2; x++)
                    for (int y=s1; y<=s2; y++)
                        if (x + y < n)
                            ans += dp[n][x][y];
            }
     printf("%I64d\n", ans);
}