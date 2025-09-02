#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double dl;
  const ll MOD = 1e9 + 7;
const int N = 15;
 ll t[N][N];
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  t[0][i] = t[i][0] = 1;
  for (int i=1; i<n; i++)
  for (int j=1; j<n; j++)
   t[i][j] = t[i][j-1] + t[i-1][j];
  cout << t[n-1][n-1];
  return 0;
}