#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 map<int, int> mp;
int a[N], b[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  mp[x]++;
 }
 int m;
 cin >> m;
 for (int i=0; i<m; i++)
  cin >> a[i];
 for (int i=0; i<m; i++)
  cin >> b[i];
  int mx = 0;
 for (int i=1; i<m; i++)
  if (mp[a[i]] > mp[a[mx]] || (mp[a[i]] == mp[a[mx]] && mp[b[i]] > mp[b[mx]]))
   mx = i;
 cout << mx+1 << "\n";
 return 0;
}