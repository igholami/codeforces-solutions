#include <bits/stdc++.h>
using namespace std;
 typedef pair<int, int> pii;
typedef long long ll;
 #define X first
#define Y second
#define mp make_pair
 const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
 int main()
{
 ios::sync_with_stdio(false);
 ll a, b, ans = 0;
 cin >> a >> b;
 for (int i=1; i<=62; i++)
  for (int j=0; j<i-1; j++)
  {
   ll year = (1LL << i) - 1 - (1LL << j);
   if (year >= a && year <= b)
    ans++;
  }
 cout << ans << "\n";
 return 0;
}