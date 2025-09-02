#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll k, n;
 cin >> k >> n;
 ll a = k;
 int cnt = 0;
 while (a < n)
  a *= k, cnt++;
 if (a == n)
  cout << "YES\n" << cnt << "\n";
 else
  cout << "NO\n";
  return 0;
}