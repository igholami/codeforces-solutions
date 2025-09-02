#include <bits/stdc++.h>
using namespace std;
 const int N = 100 + 7;
int cnt[N];
 int main()
{
 int ans = 0;
 int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
 {
  int x; cin >> x;
  cnt[x % k]++; 
 }
 for (int i=0; i*2<=k; i++)
 {
  int j = (k - i) % k;
  if (i == j)
   ans += cnt[i] / 2;
  else
   ans += min(cnt[i], cnt[j]);
 }
 cout << ans * 2 << "\n";
}