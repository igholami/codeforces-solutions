// JFWU
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N = 1e5 + 7;
const int M = 11;
 ll fen[M][N];
ll a[N];
 void add(int x, int p, ll val)
{
 for (p++; p < N; p += p & -p)
  fen[x][p] += val;
}
ll get(int x, int p)
{
 ll ans = 0;
 for (; p; p -= p & -p)
  ans += fen[x][p];
 return ans;
}
  int main()
{
 ios::sync_with_stdio(false);
 int n, k;
 cin >> n >> k;
  for (int i=0; i<n; i++)
  cin >> a[i];
  ll ans = 0;
 for (int i=0; i<n; i++)
 {
  int t = a[i];
  ll prv = 1;
  for (int j=0; j<k; j++)
  {
   ll now = get(j, t);
   add(j, t, prv);
   prv = now;
  }
  ans += prv;
 }
 cout << ans << "\n";
 return 0;
}