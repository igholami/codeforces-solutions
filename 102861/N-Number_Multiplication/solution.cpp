#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e3 + 7;
 ll c[N];
int cnt[N][N];
 int main() {
 ios::sync_with_stdio(false);
  int n, m, k;
 cin >> m >> n >> k;
 for (int i=0; i<n; i++)
  cin >> c[i];
 for (int i=0; i<k; i++) {
  int u, v, d;
  cin >> u >> v >> d;
  u--, v--;
  cnt[u][v] += d;
 }
 ll lst = 1;
 for (int i=0; i<m; i++) {
  ll res = 0;
  for (int j=0; j<n; j++)
   if (cnt[i][j] > 0)
    res = __gcd(res, c[j]);
  //cout << res << " " << lst << " ^\n";
  for (lst++; lst * lst <= res; lst++)
   if (res % lst == 0)
    break;
  if (res % lst != 0)
   lst = res;
  cout << lst << " ";
  for (int j=0; j<n; j++)
   while(c[j] % lst == 0)
    c[j] /= lst;
 }
 cout << "\n";
     return 0;
}