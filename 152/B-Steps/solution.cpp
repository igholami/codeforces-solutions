#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e2 + 7;
const int INF = 1e9 + 7;
string s[N];
 int main()
{
 int n, m;
 cin >> n >> m;
 int r, c;
 cin >> r >> c;
 r--, c--;
 ll ans = 0;
 int k;
 cin >> k;
 for (int i=0; i<k; i++)
 {
  int dr, dc;
  cin >> dr >> dc;
  int nr = INF;
  if (dr < 0)
   nr = r / -dr;
  else if (dr > 0)
   nr = (n - 1 - r) / dr;
  int nc = INF;
  if (dc < 0)
   nc = c / -dc;
  else if (dc > 0)
   nc = (m - 1 - c) / dc;
  int need = min(nr, nc);
  r += need * dr;
  c += need * dc;
  ans += need;
 }
 cout << ans << "\n";
 return 0;
}