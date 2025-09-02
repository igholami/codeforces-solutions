#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
int st[N], a[N], pmx[N];
vector<int> all[N];
 int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while (t--)
 {
  int n, m;
  cin >> n >> m;
  for (int i=0; i<n; i++)
   cin >> a[i];
  for (int i=0; i<n; i++)
   pmx[i+1] = max(pmx[i], a[i]);
  for (int i=0; i<n; i++)
   all[i].clear();
  int t = 0;
  vector<int> a1, a2;
  for (int i=0; i<n; i++)
  {
   while (t > 0 && a[st[t-1]] < a[i])
    t--;
   if (t > 0)
    all[st[t-1]].push_back(a[i]);
   else
   {
    a1.push_back(i);
    a2.push_back(a[i]);
   }
   st[t++] = i;
  }
  while (m--)
  {
   int x, y;
   cin >> x >> y;
   x--;
   if (y == a[x] || (pmx[x] >= a[x] && pmx[x] >= y))
   {
    cout << a2.size() << "\n";
    continue;
   }
   int aa = y > pmx[x]; 
   y = max(y, pmx[x]);
   if (y > a[x])
   {
    int p = lower_bound(a1.begin(), a1.end(), x) - a1.begin();
    int q = a2.end() - upper_bound(a2.begin(), a2.end(), y);
    cout << p + q + aa << "\n";
   }
   else
   {
    int p = all[x].end() - upper_bound(all[x].begin(), all[x].end(), y);
    cout << a2.size() + p + (pmx[x] >= a[x] ? aa : 0) << "\n";
   }
  }
 }
  return 0;
}