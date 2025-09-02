#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
 int a[N], lis[N], tmp[N], cnt[N], type[N];
vector<int> ans;
 int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i<n; i++)
 {
  int pos = lower_bound(ans.begin(), ans.end(), a[i]) - ans.begin();
  if (pos == ans.size())
  {
   ans.push_back(a[i]);
   lis[i] = ans.size();
  }
  else
  {
   ans[pos] = a[i];
   lis[i] = pos + 1;
  }
 }
  for (int i=n-1; i>=0; i--)
  if (lis[i] == ans.size() || a[i] < tmp[lis[i]+1])
  {
   tmp[lis[i]] = a[i];
   cnt[lis[i]]++;
  }
  else
   type[i] = 1;
  for (int i=0; i<n; i++)
  if (type[i] != 1)
  {
   if (cnt[lis[i]] > 1)
    type[i] = 2;
   else
    type[i] = 3;
  }
  for (int i=0; i<n; i++)
  cout << type[i];
 cout << "\n";
 return 0;
}