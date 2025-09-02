#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  ll n, a, b, p, q;
 cin >> n >> a >> b >> p >> q;
 ll A = n / a;
 ll B = n / b;
 ll lcm = a / __gcd(a, b) * b;
 ll C = n / lcm;
 cout << (A - C) * p + (B - C) * q + C * max(p, q) << "\n";
  return 0;
}