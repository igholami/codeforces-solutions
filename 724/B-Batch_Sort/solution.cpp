#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 20 + 7;
 int t[N][N];
 bool valid[N][N][N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   cin >> t[i][j];
  for (int i=0; i<n; i++)
  for (int a=0; a<m; a++)
   for (int b=0; b<=a; b++)
    for (int x=0; x<m; x++)
     for (int y=0; y<=x; y++)
     {
      swap(t[i][a], t[i][b]);
      swap(t[i][x], t[i][y]);
      bool flag = true;
      for (int j=0; j+1<m; j++)
       if (t[i][j] > t[i][j+1])
        flag = false;
      if (flag)
      {
       valid[i][a][b] = valid[i][x][y] = true;
       //cerr << i << " " << a << " " << b << "\n";
       //cerr << i << " " << x << " " << y << "\n";
      }
      swap(t[i][x], t[i][y]);
      swap(t[i][a], t[i][b]);
     }
 for (int i=0; i<m; i++)
  for (int j=0; j<=i; j++)
  {
   bool flag = true;
   for (int k=0; k<n; k++)
    if (!valid[k][i][j])
     flag = false;
   if (flag)
   {
    cout << "YES\n";
    return 0;
   } 
  }
 cout << "NO\n";
 return 0;
}