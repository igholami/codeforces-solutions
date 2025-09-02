#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 set<int> ind, in;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int cnt = 0;
 vector<int> ans;
 for (int i=0; i<n; i++)
 {
  int x;
  cin >> x;
  if (x > 0)
  {
   if (ind.find(x) != ind.end())
   {
    cout << "-1\n";
    return 0;
   }
   in.insert(x);
   ind.insert(x);
  }
  else
  {
   x *= -1;
   if (in.find(x) == in.end())
   {
    cout << "-1\n";
    return 0;
   }
   in.erase(x);
  }
  cnt++;
  if (in.empty()) {
   ans.push_back(cnt);
   cnt = 0;
   ind.clear();
   in.clear();
  }
 }
 if (!in.empty())
 {
  cout << "-1\n";
  return 0;
 }
 cout << ans.size() << "\n";
 for (auto x : ans)
  cout << x << " ";
 cout << "\n";
  return 0;
}