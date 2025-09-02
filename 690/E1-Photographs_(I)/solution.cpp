#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 600 + 7;
 int a[N][N];
 int main()
{
 ios::sync_with_stdio(false);
  int q;
 cin >> q;
 while (q--)
 {
  int h, w;
  cin >> h >> w;
  for (int i=0; i<h; i++)
   for (int j=0; j<w; j++)
    cin >> a[i][j];
  int ok = 0;
  for (int i=0; i<w; i++)
   if (abs(a[h/2][i] - a[h/2-1][i]) > 100)
    ok++;
  if (ok >= w/60)
   cout << "YES\n";
  else
   cout << "NO\n";
 }
  return 0;
}