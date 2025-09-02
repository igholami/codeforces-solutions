#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
const int MOD = 1e9 + 7;
const int INF = 1e9 + 7;
 int a[N];
vector<int> mv;
set<pair<int, int> > st;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int uns = 0;
 for (int i=0; i+1<n; i++)
  if (i & 1)
  {
   if (a[i] <= a[i+1])
    uns++, mv.push_back(i), mv.push_back(i+1);
  }
  else if (a[i] >= a[i+1])
   uns++, mv.push_back(i), mv.push_back(i+1);
 if (uns >= 5)
 {
  cout << "0\n";
  return 0;
 }
 sort(mv.begin(), mv.end());
 mv.resize(unique(mv.begin(), mv.end()) - mv.begin());
 for (int i=0; i<mv.size(); i++)
  for (int j=0; j<n; j++)
   if (j != mv[i])
   {
    bool flag = true;
    swap(a[j], a[mv[i]]);
    for (auto k : mv)
     if (k & 1)
     {
      if (k+1 < n && a[k] <= a[k+1])
       flag = false;
      if (k-1 >= 0 && a[k] <= a[k-1])
       flag = false;
     }
     else 
     {
      if (k+1 < n && a[k] >= a[k+1])
       flag = false;
      if (k-1 >= 0 && a[k] >= a[k-1])
       flag = false;
     }
     if (j & 1)
    {
     if (j+1 < n && a[j] <= a[j+1])
      flag = false;
     if (j-1 >= 0 && a[j] <= a[j-1])
      flag = false;
    }
    else 
    {
     if (j+1 < n && a[j] >= a[j+1])
      flag = false;
     if (j-1 >= 0 && a[j] >= a[j-1])
      flag = false;
    }
    if (flag)
     st.insert({min(j, mv[i]), max(j, mv[i])});
    swap(a[j], a[mv[i]]);
   }
 cout << st.size() << "\n";
 return 0;
}