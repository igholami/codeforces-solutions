#include <bits/stdc++.h>
using namespace std;
int calc(int x, int p)
{
 int ans = 1e9 + 7;
 ans = min(ans, x / p + x % p);
 ans = min(ans, (x + p - 1) / p + (p - x % p));
 return ans;
}
int main()
{
 int p, n, x;
 cin >> p >> n >> x;
 int ans = calc(x, p);
 int last = (n + p - 1) / p;
 ans = min(ans, last + calc(n - x, p));
 cout << ans << "\n";
 return 0;
}