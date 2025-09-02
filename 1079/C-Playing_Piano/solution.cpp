#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int M = 5;
int a[N], b[N], ans[N];
int par[N][M];
  int main()
{
 ios::sync_with_stdio(false);
 memset(par, -1, sizeof par);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<M; i++)
  par[0][i] = 0;
 for (int i=0; i+1<n; i++)
 {
  for (int j=0; j<M; j++)
   if (par[i][j] != -1)
    for (int k=0; k<M; k++)
     if ((a[i] - a[i+1]) * (j - k) > 0 || (a[i] == a[i+1] && j != k))
      par[i+1][k] = j;
 }
 int x = -1;
 for (int i=0; i<M; i++)
  if (par[n-1][i] != -1)
   x = i;
 if (x == -1)
 {
  cout << "-1\n";
  return 0;
 }
  for (int i=n-1; i>=0; i--)
 {
  ans[i] = x;
  x = par[i][x];
 }
 for (int i=0; i<n; i++)
  cout << ans[i] + 1 << " ";
 cout << "\n";
      return 0;
}