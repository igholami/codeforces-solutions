#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
ll gcd(ll a, ll b)
{
 return b == 0 ? a : gcd(b, a % b);
}
int main()
{
 ll t, a, b;
 cin >> t >> a >> b;
 ll cnt = t / a + 1;
 ll dv = b / gcd(a, b);
 ll com = (cnt+dv-1) / dv;
 ll lcm = a / gcd(a, b) * b;
 ll ans = (com-1) * (min(a, b)) - 1 + min(min(a, b), t - (com-1) * lcm + 1);
 cout << ans / gcd(ans, t) << "/" << t / gcd(ans, t) << "\n";
}