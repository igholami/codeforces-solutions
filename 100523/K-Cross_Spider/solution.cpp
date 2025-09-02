#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 1e5 + 7;
const ld eps = 1e-9;
 ld a[N][3];
  int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  for (int j=0; j<3; j++)
  {
   int x; cin >> x;
   a[i][j] = x;
  }
 for (int i=0; i+1<n; i++)
  for (int j=0; j<3; j++)
   a[i][j] -= a[n-1][j];
 n--;
 int r = 0;
 for (int i=0; i<3; i++)
 {
  for (int j=r; j<n; j++)
   if (abs(a[j][i]) > eps)
   {
    for (int k=2; k>=i; k--)
    {
     a[j][k] /= a[j][i];
     swap(a[r][k], a[j][k]);
    } 
    for (int k=0; k<n; k++)
     if (k != r)
      for (int l=2; l>=i; l--)
       a[k][l] -= a[r][l] * a[k][i];
    r++;
   }
 }
 bool flag = (r <= 2);
 for (int i=r; i<n; i++)
  for (int j=0; j<3; j++)
   if (abs(a[i][j]) > eps)
    flag = false;
 cout << (flag ? "TAK" : "NIE") << "\n";
 return 0;
}