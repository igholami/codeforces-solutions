#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 map<ll, int> mp;
ll a[N], ps[N];
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  ps[i+1] = ps[i] + a[i];
 for (int i=0; i<n; i++)
  mp[ps[i]]++;
 int ans = 1;
 for (auto& it : mp)
  ans = max(ans, it.second);
 cout << n - ans << "\n";
 return 0;
}