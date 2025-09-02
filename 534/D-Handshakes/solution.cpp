#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <cstdio>
#include <set>
 using namespace std;
 typedef long long ll;
 const int N = 2e5 + 100;
const ll inf = 2e9 + 7;
const ll MOD = 1e9 + 7;
 multiset<int> s[3];
multiset<int> :: iterator it;
 vector<int> index[N];
 vector<int> ans;
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  s[t%3].insert(t);
  index[t].push_back(i+1);
 }
  ll ex = 0;
  for (int i=0; i<n; i++)
 {
  int p = ex % 3;
  it = s[p].upper_bound(ex);
  if (it == s[p].begin())
  {
   cout << "Impossible";
   return 0;
  }
  it--;
  ex = *it;
  ans.push_back(index[ex].back());
  index[ex].pop_back();
  s[p].erase(it);
  ex ++;
 }
  cout << "Possible\n";
  for (int i=0; i<ans.size(); i++)
  cout << ans[i] << " ";
 return 0;
}