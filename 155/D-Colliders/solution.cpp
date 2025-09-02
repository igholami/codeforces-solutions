#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 vector<int> pr[N];
set<int> st[N];
bool ison[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, q;
 cin >> n >> q;
 for (int i=2; i<=n; i++)
  if (pr[i].empty())
   for (int j=i; j<=n; j+=i)
    pr[j].push_back(i);
 while (q--)
 {
  char c;
  int x;
  cin >> c >> x;
  if (c == '+')
  {
   if (ison[x])
   {
    cout << "Already on\n";
    continue;
   }
   bool flag = true;
   for (auto p : pr[x])
    if (!st[p].empty())
    {
     flag = false;
     cout << "Conflict with " << *st[p].begin() << "\n";
     break;
    }
   if (flag)
   {
    for (auto p : pr[x])
     st[p].insert(x);
    cout << "Success\n";
    ison[x] = true;
   }
  }
  else
  {
   if (!ison[x])
   {
    cout << "Already off\n";
    continue;
   }
   for (auto p : pr[x])
    st[p].erase(x);
   cout << "Success\n";
   ison[x] = false;
   }
 }
  return 0;
}