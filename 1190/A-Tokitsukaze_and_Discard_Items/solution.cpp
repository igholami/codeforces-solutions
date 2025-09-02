#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll n, k;
 int m;
 cin >> n >> m >> k;
 int ans = 0;
 int prv = -1;
 int cnt = 0;
 int new_cnt = 0;
 for (int i=0; i<m; i++)
 {
  ll x;
  cin >> x;
  ll y = x;
  y--;
  y -= cnt;
  y /= k;
  if (y != prv)
   ans++, cnt = new_cnt;
  x--;
  x -= cnt;
  x /= k;
  prv = x;
  new_cnt++;
 }
 cout << ans;
    return 0;
}