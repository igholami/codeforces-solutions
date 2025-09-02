#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
map<pair<int, int>, int> mp;
int a[N], b[N];
int ans = 0;
int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cin >> b[i];
 for (int i=0; i<n; i++)
 {
  int x = a[i], y = b[i];
  if (b[i] == 0 && a[i] != 0)
   mp[{0, 0}] += 1;
  if (b[i] == 0 && a[i] == 0)
   ans++;
  if (a[i] == 0)
   continue;
     int z = (__gcd(x, y));
  x /= z;
  y /= z;
  mp[{x, y}] += 1;
 }
 int mx = 0;
 for (auto x : mp)
  mx = max(mx, x.second);
 cout << mx + ans << "\n";
}