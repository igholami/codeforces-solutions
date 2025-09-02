#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e2 + 7;
 int a[N][N];
int e[N];
int x[N][N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=0; i<k; i++)
 {
  int t, r, c;
  cin >> t >> r >> c;
  r--, c--;
  a[r][c] = t;
 }
  int l;
 cin >> l;
 ll ans = 0;
 for (int i=0; i<l; i++)
 {
  char c;
  int t, R, C;
  cin >> c >> t >> R >> C;
  R--, C--;
  if (c == 'U')
  {
   for (int i=0; i<n; i++)
   {
    e[i] = 0;
    bool flag = false;
    for (int j=0; j<n; j++)
     if (a[j][i] != 0)
     {
      if (e[i] > 0 && x[i][e[i]-1] == a[j][i] && !flag)
      {
       x[i][e[i]-1] *= 2;
       ans += x[i][e[i]-1];
       flag = true;
      }
      else
      {
       x[i][e[i]++] = a[j][i];
       flag = false;
      }
     }
   }
   memset(a, 0, sizeof a);
   for (int i=0; i<n; i++)
    for (int j=0; j<e[i]; j++)
     a[j][i] = x[i][j];
  }
  else if (c == 'D')
  {
   for (int i=0; i<n; i++)
   {
    e[i] = 0;
    bool flag = false;
    for (int j=n-1; j>=0; j--)
     if (a[j][i] != 0)
     {
      if (e[i] > 0 && x[i][e[i]-1] == a[j][i] && !flag)
      {
       x[i][e[i]-1] *= 2;
       ans += x[i][e[i]-1];
       flag = true;
      }
      else
      {
       x[i][e[i]++] = a[j][i];
       flag = false;
      }
     }
   }
   memset(a, 0, sizeof a);
   for (int i=0; i<n; i++)
    for (int j=0; j<e[i]; j++)
     a[n-1-j][i] = x[i][j];
  }
  else if (c == 'L')
  {
   for (int i=0; i<n; i++)
   {
    e[i] = 0;
    bool flag = false;
    for (int j=0; j<n; j++)
     if (a[i][j] != 0)
     {
      if (e[i] > 0 && x[i][e[i]-1] == a[i][j] && !flag)
      {
       x[i][e[i]-1] *= 2;
       ans += x[i][e[i]-1];
       flag = true;
      }
      else
      {
       x[i][e[i]++] = a[i][j];
       flag = false;
      }
     }
   }
   memset(a, 0, sizeof a);
   for (int i=0; i<n; i++)
    for (int j=0; j<e[i]; j++)
     a[i][j] = x[i][j];
  }
  else
  {
   for (int i=0; i<n; i++)
   {
    e[i] = 0;
    bool flag = false;
    for (int j=n-1; j>=0; j--)
     if (a[i][j] != 0)
     {
      if (e[i] > 0 && x[i][e[i]-1] == a[i][j] && !flag)
      {
       x[i][e[i]-1] *= 2;
       ans += x[i][e[i]-1];
       flag = true;
      }
      else
      {
       x[i][e[i]++] = a[i][j];
       flag = false;
      }
     }
   }
   memset(a, 0, sizeof a);
   for (int i=0; i<n; i++)
    for (int j=0; j<e[i]; j++)
     a[i][n-1-j] = x[i][j];
  }
  a[R][C] = t;
 }
 cout << ans << "\n";
 return 0;
}