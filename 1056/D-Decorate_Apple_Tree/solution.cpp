#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int cnt[N];
int par[N];
 int main()
{
 ios::sync_with_stdio(false);
   int n;
 cin >> n;
 par[0] = -1;
 for (int i=1; i<n; i++)
 {
  cin >> par[i];
  par[i]--;
 }
 for (int i=n-1; i>=0; i--)
 {
  if (cnt[i] == 0)
   cnt[i]++;
  if (par[i] != -1)
   cnt[par[i]] += cnt[i];
 }
 sort(cnt, cnt+n);
 for (int i=0; i<n; i++)
  cout << cnt[i] << " ";
 cout << "\n";
  return 0;
}