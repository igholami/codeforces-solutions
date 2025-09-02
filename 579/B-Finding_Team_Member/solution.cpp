#include <bits/stdc++.h>
using namespace std;
const int N = 800 + 7;
int a[N][N];
int p[N];
int main()
{
 int n;
 cin >> n;
 for (int i=1; i<2*n; i++)
  for (int j=0; j<i; j++)
   cin >> a[i][j];
 for (int q=0; q<n; q++)
 {
  int mx = 0;
  int x, y;
  for (int i=1; i<2*n; i++)
   if (!p[i])
    for (int j=0; j<i; j++)
     if (!p[j] && a[i][j] > mx)
     {
      mx = a[i][j];
      x = i;
      y = j;
     }
  p[x] = y+1;
  p[y] = x+1;
 }
 for (int i=0; i<2*n; i++)
  cout << p[i] << " ";
 cout << "\n";
}