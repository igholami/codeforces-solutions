#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int M = 26;
 int dis[M][M];
string s;
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  for (int i=0; i<M; i++)
  for (int j=0; j<M; j++)
   cin >> dis[i][j];
  for (int i=0; i<M; i++)
  dis[i][i] = 0;
  for (int i=0; i<M; i++)
  for (int j=0; j<M; j++)
   for (int k=0; k<M; k++)
    dis[j][k] = min(dis[j][k], dis[j][i] + dis[i][k]);
  cin >> s;
 int n = s.length();
  ll cost = 0;
 for (int i=0; i<n / 2; i++)
 {
  int mn = 1e9 + 7;
  for (int j=0; j<26; j++)
   mn = min(mn, dis[s[i] - 'a'][j] + dis[s[n-1-i] - 'a'][j]);
  cost += mn;
 }
  cout << cost << "\n";
}