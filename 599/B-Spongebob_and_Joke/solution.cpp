#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 int mp[N], cnt[N];
int ans[N];
 int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 cin >> n >> m;
 bool un = true;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  cnt[t]++;
  mp[t] = i+1;   
 }
 for (int i=0; i<m; i++)
 {
  int t;
  cin >> t;
  if (mp[t] == 0)
  {
   cout << "Impossible\n";
   return 0;
  }
  if (cnt[t] > 1)
   un = false;
  ans[i] = mp[t];
 }
 if (!un)
 {
  cout << "Ambiguity\n";
  return 0;
 }
 cout << "Possible\n";
 for (int i=0; i<m; i++)
  cout << ans[i] << " ";
 cout << "\n";
 return 0;
}