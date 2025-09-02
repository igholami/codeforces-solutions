#include <bits/stdc++.h>    
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
 int main()
{
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
      int x1, y1, x2, y2, r1, r2;
     cin >> x1 >> y1 >> r1;
     cin >> x2 >> y2 >> r2;
      ld dis = sqrt((x1-x2) * (x1-x2) + (y1-y2) * (y1-y2));
     dis -= r1 + r2;
     dis /= 2;
      cout.precision(15);
     cout << fixed << max(dis, ld(0)) << "\n";
      return 0;
}