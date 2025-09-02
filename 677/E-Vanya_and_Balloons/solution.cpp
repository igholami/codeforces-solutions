#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e3 + 7;
const int MOD = 1e9 + 7;
 #define double long double
 int a[N][N];
double R[N][N], C[N][N];
int d[N][N];
bool f[N][N];
string b[N];
int n;
 pair<pair<double, int>, pair<int, int> > solve()
{
 memset(R, 0, sizeof R);
 memset(C, 0, sizeof C);
 for (int i=0; i<N; i++)
  for (int j=0; j<N; j++)
   if (f[i][j] && a[i][j])
   {
    R[i][j+1] += log(a[i][j]);
    C[i+1][j] += log(a[i][j]);
   }
  for (int i=0; i<N; i++)
  for (int j=0; j+1<N; j++)
   R[i][j+1] += R[i][j];
 for (int i=0; i+1<N; i++)
  for (int j=0; j<N; j++)
   C[i+1][j] += C[i][j];
  for (int i=0; i<N; i++)
 {
  int prv = -2*N;
  for (int j=0; j<N; j++)
  {
   if (f[i][j] && a[i][j] == 0)
    prv = j;
   d[i][j] = min(d[i][j], j - prv);
  }
  prv = 2*N;
  for (int j=N-1; j>=0; j--)
  {
   if (f[i][j] && a[i][j] == 0)
    prv = j;
   d[i][j] = min(d[i][j], prv - j);
  }
 }
 for (int j=0; j<N; j++)
 {
  int prv = -2*N;
  for (int i=0; i<N; i++)
  {
   if (f[i][j] && a[i][j] == 0)
    prv = i;
   d[i][j] = min(d[i][j], i - prv);
  }
  prv = 2*N;
  for (int i=N-1; i>=0; i--)
  {
   if (f[i][j] && a[i][j] == 0)
    prv = i;
   d[i][j] = min(d[i][j], prv - i);
  }
 }
 double sum = -1;
 int rr = n-1, cc = 0; 
 for (int i=0; i<N; i++)
  for (int j=0; j<N; j++)
  {
   if (f[i][j] && d[i][j])
   {
    //cout << i << " " << j << " " << d[i][j] << "\n";
    //cout << max(0, j - d[i][j] + 1) << " " << min(N-1, j + d[i][j]) << "\n";
    //cout << max(0, i - d[i][j] + 1) << " " << min(N-1, i + d[i][j]) << "\n";
    //cout << R[i][min(N-1, j+d[i][j])] - R[i][max(0, j-d[i][j]+1)] + C[min(N-1, i+d[i][j])][j] - C[max(0, i-d[i][j]+1)][j] - log(a[i][j]) << "\n";
   }
   if (f[i][j] && d[i][j] && sum < R[i][min(N-1, j+d[i][j])] - R[i][max(0, j-d[i][j]+1)] +
           C[min(N-1, i+d[i][j])][j] - C[max(0, i-d[i][j]+1)][j] -
           log(a[i][j]))
   {
    //cout << "ok" << "\n"; 
    sum = R[i][min(N-1, j+d[i][j])] - R[i][max(0, j-d[i][j]+1)]
     + C[min(N-1, i+d[i][j])][j] - C[max(0, i-d[i][j]+1)][j]
     - log(a[i][j]);
    rr = i, cc = j;
   }
  }
 int ans = 1;
 for (int i=0; i<N; i++)
  if (f[i][cc] && i != rr && abs(i-rr) < d[rr][cc])
   ans = 1LL * ans * a[i][cc] % MOD;
 for (int i=0; i<N; i++)
  if (f[rr][i] && i != cc && abs(i-cc) < d[rr][cc])
   ans = 1LL * ans * a[rr][i] % MOD;
 ans = 1LL * ans * a[rr][cc] % MOD;
 //cout << "tt " << sum << " " << rr << " " << cc << " " << d[rr][cc] << " " << ans << "\n";
 return {{sum, ans}, {rr, cc}};
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
  cin >> b[i];
 memset(d, 63, sizeof d);
 for (int i=0; i<N; i++)
  for (int j=0; j<N; j++)
   a[i][j] = 1, f[i][j] = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
  {
   f[i][j] = 1;
   a[i][j] = b[i][j] - '0';
   d[i][j] = min(min(i+1, j+1), min(n-i, n-j));
  }
 auto p = solve();
 memset(d, 63, sizeof d);
 for (int i=0; i<N; i++)
  for (int j=0; j<N; j++)
   a[i][j] = 1, f[i][j] = 0;
 for (int i=0; i<n; i++)
  for (int j=0; j<n; j++)
  {
   f[i-j+n-1][i+j] = 1;
   d[i-j+n-1][i+j] = 2 * min(min(i+1, j+1), min(n-i, n-j)) - 1;
   a[i-j+n-1][i+j] = b[i][j] - '0';
  }
 /*for (int i=0; i<2*n-1; i++)
 {
  for (int j=0; j<2*n-1; j++)
   cout << f[i][j];
  cout << "\n";
 }
 for (int i=0; i<2*n-1; i++)
 {
  for (int j=0; j<2*n-1; j++)
   cout << a[i][j];
  cout << "\n";
 }*/
 auto q = solve();
 if (p.first.first <= q.first.first)
  cout << q.first.second << "\n";
 else
  cout << p.first.second << "\n";
 return 0;
}