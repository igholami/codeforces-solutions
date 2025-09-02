#include <iostream>
#include <cmath>
#include <algorithm>
#include <map>
#include <vector>
#include <map>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 100;
const int m = 26;
 ll x[m];
map<ll, ll> mp;
vector<ll> a[m];
string s;
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=0; i<m; i++)
  cin >> x[i];
  cin >> s;
  ll sum = 0;
  for (int i=0; i<s.length(); i++)
 {
  int ch = s[i] - 'a';
   sum += x[ch];
   a[ch].push_back(sum);
 }
  ll ans = 0;
  for (int i=0; i<m; i++)
 {
  mp.clear();
   for (int j=0; j<a[i].size(); j++)
  {
   ans += mp[a[i][j]-x[i]];
   mp[a[i][j]]++;
  }
 }
  cout << ans << "\n";
  return 0;
}