//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long LL;
 LL n, p, r;
LL reve[1000 * 1000 * 10 + 10];
LL fct[1000 * 1000 * 10 + 10];
 LL Pow(LL x, LL y) {
 LL an = x,
    ret = 1;
 while (y) {
  if (y & 1LL)
   ret = ret * an % p;
  an = an * an % p;
  y >>= 1;
 }
 return ret;
}
 inline LL rev(LL x) {
 return reve[x];
}
 int main() {
 cin >> n >> p >> r;
 fct[0] = 1;
 for (LL i = 1; i < p; i++)
  fct[i] = fct[i - 1] * i % p;
 LL rf = Pow(fct[p - 1], p - 2);
 for (LL i = p - 1; i > 0; i--) {
  reve[i] = fct[i - 1] * rf % p;
  rf = rf * i % p;
 }
 if (n >= 2 * p) {
  if (r != 0)
   cout << -1 << ' ' << -1 << endl;
  else
   cout << 2 << ' ' << 1 << endl;
  return 0;
 }
 if (n >= p and r == 0) {
  if (p == 2) {
   if (n == 2)
    cout << -1 << ' ' << -1 << endl;
   else
    cout << 3 << ' ' << 2 << endl;
  }
  else
   cout << 2 << ' ' << 1 << endl;
  return 0;
 }
 if (r == 0)
  return cout << -1 << ' ' << -1 << endl, 0;
 LL fact = fct[min(n, p - 1)];
 if (n >= p)
  fact = fact * fct[n - p] % p;
 fact = fact * rev(r) % p;
 if (n >= p) {
  if (rev(fact) < p)
   cout << p << ' ' << rev(fact) << endl;
  else
   cout << -1 << ' ' << -1 << endl;
  return 0;
 }
 for (LL i = 1; i <= n; i++) {
  LL nf = fact * rev(i) % p;
  if (rev(nf) < i) {
   cout << i << ' ' << rev(nf) << endl;
   return 0;
  }
 }
 cout << -1 << ' ' << -1 << endl;
 return 0;
}