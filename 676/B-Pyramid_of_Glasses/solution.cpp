#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 13;
 double t[N][N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, T;
 cin >> n >> T;
 for (int i=0; i<T; i++)
 {
  t[0][0]++;
  for (int i=0; i<n; i++)
   for (int j=0; j<=i; j++)
    if (t[i][j] > 1)
    {
     double add = t[i][j] - 1;
     t[i+1][j] += add / 2.;
     t[i+1][j+1] += add / 2.;
     t[i][j] = 1;
    }
 }
 int ans = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<=i; j++)
   if (t[i][j] >= 1)
    ans++;
 cout << ans << "\n";
 return 0;
}