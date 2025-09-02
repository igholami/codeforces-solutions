#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 1e2 + 10;
 int x[N], y[N];
bool mark[N];
int n;
 void dfs(int v)
{
 mark[v] = 1;
 for (int i=0; i<n; i++)
  if (!mark[i] && (x[v] == x[i] || y[v] == y[i]))
   dfs(i);
}
 int main()
{
 ios :: sync_with_stdio(false);
  cin >> n;
  for (int i=0; i<n; i++)
  cin >> x[i] >> y[i];
  int cnt = 0;
  for (int i=0; i<n; i++)
  if (!mark[i])
  {
   dfs(i);
   cnt++;
  }
  cout << cnt-1;
  return 0;
}