#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n, m, k;
 cin >> n >> m >> k;
 m--;
 if (m % 2 == 0)
 {
  int x = (k+m/2) % (n / 2);
  cout << 2 * x + 2 << " " << 2 * ((x - 1 + n / 2) % (n / 2)) + 2 << "\n";
 }
 else
 {
  int x = (-k+m/2) % (n / 2);
  if (x < 0)
   x += n / 2;
  cout << 2 * ((x + 1) % (n / 2)) + 1 << " " << 2 * x + 1 << "\n";
 }
  return 0;
}