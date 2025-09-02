#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 100 + 7;
 ld a, b, c, d;
 bool valid(ld k)
{
     ld x = a - k;
     ld xx = a - (-k);
     ld a1 = min(x, xx);
     ld a2 = max(x, xx);
      x = b - k;
     xx = b - (-k);
     ld b1 = min(x, xx);
     ld b2 = max(x, xx);
      x = c - k;
     xx = c - (-k);
     ld c1 = min(x, xx);
     ld c2 = max(x, xx);
      x = d - k;
     xx = d - (-k);
     ld d1 = min(x, xx);
     ld d2 = max(x, xx);
      ld A = min(min(a1 * d1, a1 * d2), min(a2 * d1, a2 * d2));
     ld B = max(max(a1 * d1, a1 * d2), max(a2 * d1, a2 * d2));
      ld C = min(min(b1 * c1, b1 * c2), min(b2 * c1, b2 * c2));
     ld D = max(max(b1 * c1, b1 * c2), max(b2 * c1, b2 * c2));
      if  ((A >= C && A <= D) ||
          (B >= C && B <= D) ||
          (C >= A && C <= B) ||
          (D >= A && D <= B))
          return 1;
      return 0;
}
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
      cin >> a >> b >> c >> d;
      ld l = 1e-10, r = 1e9 + 1;
     while (r - l > 1e-10)
     {
          ld mid = (r + l) / ld(2);
          if (valid(mid))
               r = mid;
          else
               l = mid;
     }
      cout.precision(9);
     cout << fixed << r;
      return 0;
}