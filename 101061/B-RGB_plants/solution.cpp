#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int LG = 31;
const int MOD = 1e9 + 7;
 int x[LG][3][3] = {{{1, 2, 3},
 {4, 5, 6}, 
 {7, 8, 9}}};
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=1; i<LG; i++)
 {
  for (int j=0; j<3; j++)
   for (int k=0; k<3; k++)
    for (int l=0; l<3; l++)
     x[i][j][l] = (x[i][j][l] + 1LL * x[i-1][j][k] * x[i-1][k][l] % MOD) % MOD;
 }
 int t;
 cin >> t;
 while (t--)
 {
  int n;
  cin >> n;
  n--;
  int o[3] = {1, 1, 1};
  for (int i=0; i<LG; i++)
   if ((n >> i) & 1)
   {
    int tmp[3] = {0};
    for (int j=0; j<3; j++)
     for (int k=0; k<3; k++)
      tmp[k] = (tmp[k] + 1LL * o[j] * x[i][j][k] % MOD) % MOD;
    for (int j=0; j<3; j++)
     o[j] = tmp[j];
   }
  cout << (1LL * o[0] + o[1] + o[2]) % MOD << "\n";    
 }
  return 0;
}