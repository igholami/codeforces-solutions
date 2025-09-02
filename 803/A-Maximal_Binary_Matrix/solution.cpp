#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e2 + 7;
 int a[N][N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
  for (int j=i; j<n; j++)
   if (j == i && k >= 1)
   {
    k--;
    a[i][j] = 1;
   }
   else
   if (k >= 2)
   {
    k -= 2;
    a[i][j] = a[j][i] = 1;
   }
 if (k > 0)
 {
  cout << "-1\n";
  return 0;
 }
 for (int i=0; i<n; i++)
 {
  for (int j=0; j<n; j++)
   cout << a[i][j] << " ";
  cout << "\n";
 }
  return 0;
}