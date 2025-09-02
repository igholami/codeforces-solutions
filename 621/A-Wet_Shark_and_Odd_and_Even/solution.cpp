#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF = 1e9 + 7;
int main()
{
 ios::sync_with_stdio(false);
  ll mn = INF;
 ll sum = 0;
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  ll t;
  cin >> t;
  sum += t;
  if (t & 1)
   mn = min(mn, t);
 }
  if (sum & 1)
  sum -= mn;
 cout << sum << "\n";
 return 0;
}