#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 7;
const int INF = 1e9;
int a[N], add[N];
int t[N], l[N], r[N], val[N];
int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
 for (int i=0; i<n; i++)
  a[i] = INF;
 for (int i=0; i<m; i++)
 {
  cin >> t[i] >> l[i] >> r[i] >> val[i];
  l[i]--;
  bool flag = false;
  for (int j=l[i]; j<r[i]; j++)
   if (t[i] == 1)
    add[j] += val[i];
   else
    if (val[i] - add[j] <= a[j])
    {
     a[j] = val[i] - add[j];
     flag = true;
    }
  if (t[i] == 2 && !flag)
  {
   cout << "NO\n";
   return 0;
  }
 }
 memset(add, 0, sizeof add);
 for (int i=0; i<m; i++)
 {
  int mx = - INF;
  for (int j=l[i]; j<r[i]; j++)
   if (t[i] == 1)
    add[j] += val[i];
   else
    mx = max(mx, a[j] + add[j]);
  if (t[i] == 2 && mx != val[i])
  {
   cout << "NO\n";
   return 0;
  }
 }
 cout <<  "YES\n";
 for (int i=0; i<n; i++)
  cout << a[i] << " ";
 cout << "\n";
 return 0;
}