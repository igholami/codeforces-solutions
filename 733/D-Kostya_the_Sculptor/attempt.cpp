#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int N = 1e5 + 7;
 map<pair<int, int>, pair<int, int> > mp;
 int base = (1 << 31) - 1;
  bool big(int a, int b, int c, int A, int B, int C)
{
 ll x = 1LL * a * b;
 ll y = (x & base) * c;
 ll z = (x >> 31) * c;
 ll A1 = (y & base);
 ll A2 = (y >> 31) + (z & base);
 ll A3 = z >> 31;
 A3 += A2 >> 31;
 A2 &= base;
   ll X = 1LL * A * B;
 ll Y = (X & base) * C;
 ll Z = (X >> 31) * C;
 ll B1 = (Y & base);
 ll B2 = (Y >> 31) + (Z & base);
 ll B3 = Z >> 31;
 B3 += B2 >> 31;
 B2 &= base;
  /*cout << bitset<31>(A1) << "\n";
 cout << bitset<31>(A2) << "\n";;
 cout << bitset<31>(A3) << "\n";*/
  if (B3 > A3)
  return false;
 else if (B3 < A3)
  return true;
  if (B2 > A2)
  return false;
 else if (B2 < A2)
  return true;
  if (B1 > A1)
  return false;
 else if (B1 < A1)
  return true;
  return true;
}
 int main()
{
 ios::sync_with_stdio(false);
  //big(1 << 30, 1 << 30, (1 << 31) - 1, 2, 2, 2);
 //return 0;
 int n;
 cin >> n;
 int A = 0, B = -1;
 int x = 0, y = 0, z = 0;
 for (int i=0; i<n; i++)
 {
  ll a[3];
  for (int j=0; j<3; j++)
   cin >> a[j];
  sort(a, a+3);
  if (big(a[0], a[1], a[2], x, y, z))
   x = a[0], y = a[1], z = a[2], A = i, B = -1;
  for (int j=1; j<3; j++)
   for (int k=0; k<j; k++)
    if (mp.count({a[k], a[j]}))
    {
     ll num = 0;
     for (int l=0; l<3; l++)
      if (l != j && l != k)
       num = a[l];
     if (big(a[k], a[j], mp[{a[k], a[j]}].first + num, x, y, z))
      x = a[k], y = a[j], z = mp[{a[k], a[j]}].first + num, A = mp[{a[k], a[j]}].second, B = i;
    }
  for (int j=1; j<3; j++)
   for (int k=0; k<j; k++)
    {
     ll num = 0;
     for (int l=0; l<3; l++)
      if (l != j && l != k)
       num = a[l];
     mp[{a[k], a[j]}] = max(mp[{a[k], a[j]}], {num, i});
    }
 }
 if (B == -1)
  cout << 1 << "\n" << A+1 << "\n";
 else
  cout << 2 << "\n" << A+1 << " " << B+1 << "\n";
 return 0;
}