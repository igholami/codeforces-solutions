#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int Mod = 1e9 + 7;
const int INF = 1e9 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll n, m;
 cin >> n >> m;
 if (n == 1 || m == 1)
  cout << n * m << "\n";
 else if (min(n, m) == 2 && max(n, m) == 3)
  cout << 4 << "\n";
 else
  cout << (n * m + 1) / 2 << "\n";
  return 0;
}