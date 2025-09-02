#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
 int dis[N];
bool mark[N];
pair<int, int> p[N];
int n, m;
queue<int> q;
 int dr[] = {1, 1, 1, 0, 0, -1, -1, -1};
int dc[] = {1, 0, -1, 1, -1, 1, 0, -1};
 int main()
{
 int r1, c1, r2, c2;
 cin >> r1 >> c1;
 cin >> r2 >> c2;
  int n;
 cin >> n;
  int m = 0;
 for (int i=0; i<n; i++)
 {
  int r, a, b;
  cin >> r >> a >> b;
  for (int c=a; c<=b; c++)
   p[m++] = make_pair(r, c);
 }
  sort(p, p+m);
  int s = lower_bound(p, p+m, make_pair(r1, c1)) - p;
 int t = lower_bound(p, p+m, make_pair(r2, c2)) - p;
  if (p[s] != make_pair(r1, c1) || p[t] != make_pair(r2, c2))
 {
  cout << -1;
  return 0;
 }
  q.push(s);
 dis[s] = 0;
 mark[s] = 0;
  while (!q.empty())
 {
  int v = q.front();
  q.pop();
   for (int i=0; i<8; i++)
  {
   int R = p[v].first + dr[i];
   int C = p[v].second + dc[i];
   int ind = lower_bound(p, p+m, make_pair(R, C)) - p;
   if (p[ind] == make_pair(R, C) && !mark[ind])
   {
    q.push(ind);
    mark[ind] = 1;
    dis[ind] = dis[v] + 1;
   }
  }
 }
  if (!mark[t])
  cout << "-1\n";
 else
  cout << dis[t] << "\n";
}