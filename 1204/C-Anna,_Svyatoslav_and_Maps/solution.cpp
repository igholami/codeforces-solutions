#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
const int N = 1e2 + 7;
const int M = 1e6 + 7;
 vector<int> adj[N];
bool mark[N];
int dis[N][N];
queue<int> q;
int a[M];
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 memset(dis, 31, sizeof dis);
 for (int i=0; i<n; i++)
 {
  dis[i][i] = 0;
  string s;
  cin >> s;
  for (int j=0; j<N; j++)
   if (s[j] == '1')
   {
    adj[j].push_back(i);
    dis[i][j] = 1;
   }
 }
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
   for (int k=0; k<n; k++)
    dis[j][k] = min(dis[j][k], dis[j][i] + dis[i][k]);
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
 {
  cin >> a[i];
  a[i]--;
 }
 memset(mark, -1, sizeof mark);
 int prv = a[1];
 int rvp = a[0];
 vector<int> ans;
 for (int i=2; i<m; i++)
 {
  int cnt = 0;
  for (int j=0; j<n; j++)
   if (dis[rvp][prv] + dis[prv][a[i]] > dis[rvp][j] + dis[j][a[i]])
    cnt ++;
  if (cnt > 0)
  {
   ans.push_back(rvp);
   rvp = prv;
  }
  prv = a[i];
 }
 cout << ans.size() + 2 << "\n";
 for (auto x : ans)
  cout << x + 1 << " ";
 cout << rvp + 1 << " " << prv + 1 << "\n";
 return 0;
}