#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e3 + 7;
 bool a[N][N];
 int main()
{
 int n, t;
 cin >> n >> t;
  for (int p=0; p<t; p++)
 {
  int r, c;
  cin >> r >> c;
  r--, c--;
  a[r][c] = 1;
   for (int i=max(r-2, 0); i<=min(r, n-3); i++)
   for (int j=max(c-2, 0); j<=min(c, n-3); j++)
   {
    bool flag = 1;
    for (int x=0; x<3; x++)
     for (int y=0; y<3; y++)
      if (!a[i+x][j+y])
       flag = 0;
    if (flag)
    {
     cout << p+1 << "\n";
     return 0;
    }
   }
 }
 cout << -1 << "\n";
 return 0;
}