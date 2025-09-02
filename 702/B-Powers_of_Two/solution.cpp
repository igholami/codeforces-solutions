#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
  map<int, int> mp;
int a[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 ll ans = 0;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  for (int j=1; j<=31 ; j++)
   if (mp.count((1 << j) - a[i]))
    ans += mp[(1<<j) - a[i]];
  mp[a[i]]++;
 }
 cout << ans << "\n";
 return 0;
}