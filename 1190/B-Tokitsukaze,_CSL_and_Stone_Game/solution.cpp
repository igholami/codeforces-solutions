#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 map<int, int> mp;
map<int, bool> bp;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int sum = 0;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  mp[x]++;
  bp[x] = true;
  sum = (sum + x) % 2;
 }
 bool ok = true;
 int cnt = 0;
 for (auto p: mp)
 {
  if (p.second > 1 && bp[p.first-1])
   ok = false;
  if (p.second > 2)
   ok = false;
  if (p.second > 1)
   cnt++;
 }
 int bad_sum = 0;
 for (int i=0; i<n; i++)
  bad_sum = (bad_sum + i) % 2;
 int e = (sum + bad_sum) % 2;
 if (mp[0] > 1 || !ok || cnt >= 2 || !e)
  cout << "cslnb\n";
 else
  cout << "sjfnb\n";
  return 0;
}