#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int M = 1e7 + 1;
const int N = 1e6 + 10;
 int cnt[M];
bool p[M];
ll f[M];
ll psum[M];
 int main()
{
 ios :: sync_with_stdio();
  int n;
 cin >> n;
  for (int i=1; i<=n; i++)
 {
  int t;
  cin >> t;
  cnt[t] ++;
 }
  p[0] = p[1] = 1;
 for (int i=2; i<M; i++)
  if (!p[i])
  {
   if (i*i <= M)
    for (int j = i*2; j < M; j += i)
     p[j] = 1;
   for (int j = i; j < M; j += i)
    f[i] += cnt[j];
  }
   for (int i=1; i<M; i++)
  psum[i] = psum[i-1] + f[i];
   int m;
 cin >> m;
  for (int i=0; i<m; i++)
 {
  int l, r;
  cin >> l >> r;
  cout << psum[min(r, M-1)] - psum[min(l, M)-1] << "\n";
 }
  return 0;
 }