#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
map<int, ll> mp, mp2;
int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int r, c;
  cin >> r >> c;
  mp[r+c]++;
  mp2[r-c]++;
 }
 ll ans = 0;
 for (auto val : mp)
  ans += val.second * (val.second-1) / 2;
 for (auto val : mp2)
  ans += val.second * (val.second-1) / 2;
 cout << ans << "\n";
 return 0;
}