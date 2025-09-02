#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
 int n;
 cin >> n;
 int prv = 0;
 ll ans = 0;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  ans += abs(t-prv);
  prv = t;
 }
 cout << ans << "\n";
}