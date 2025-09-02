#include <algorithm>
#include <cmath>
#include <iostream>
#include <set>
#include <map>
#include <vector>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 5e3 + 100;
const int MOD = 1e9 + 7;
const int MAX = 2e8 + 100;
  map<int, int> mp, mp2;
map<int, int> :: iterator it;
 int a[N];
vector<int> num;
 int main()
{
 ios :: sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
  for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i<n; i++)
  for (int j=1; j<=k; j++)
   if (mp[a[i]*j] == 0)
     mp[a[i]*j] = j;
   else
    mp[a[i]*j] = min(mp[a[i]*j], j);
  int q;
 cin >> q;
  for (int i=0; i<q; i++)
 {
  int t;
  cin >> t;
   int ans = 1e9;
   for (int j=0; j<n; j++)
   for (int o=0; t > a[j] * o && o <= k; o++)
    if (mp.find(t - a[j] * o) != mp.end() && ans > mp[t - a[j] * o] + o && k >= mp[t - a[j] * o] + o)
     ans = mp[t - a[j] * o] + o;
  cout << (ans==1e9?-1:ans) << "\n";
 }
  return 0;
}