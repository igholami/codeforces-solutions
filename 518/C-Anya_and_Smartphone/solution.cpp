#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstdio>
#include <cstring>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 100;
 int a[N];
int pos[N];
 int main()
{
 ios :: sync_with_stdio(false);
  int n, m, k;
 cin >> n >> m >> k;
  int p = -1;
 for (int i=0; i<n; i++)
 {
  int t;
  cin >> t;
  --t;
   a[i] = t;
  pos[t] = i;
 }
  ll ans = 0;
 for (int i=0; i<m; i++)
 {
  int t;
  cin >> t;
  t--;
   ans += pos[t] / k + 1;
  if (pos[t] != 0 )
  {
   swap(a[pos[t]], a[pos[t] - 1]);
   pos[a[pos[t]]]++;
   pos[t]--;
  }
 }
  cout << ans;
  return 0;
}