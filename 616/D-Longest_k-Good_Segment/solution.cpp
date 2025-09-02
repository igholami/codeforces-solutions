#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
int a[N];
int cnt[N];
int main()
{
 ios::sync_with_stdio(false);
 int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 int p = 0;
 int dif = 0;
 int ans = 0, l, r;
 for (int i=0; i<n; i++)
 {
  while (p < n && dif + (cnt[a[p]] == 0) <=  k)
  {
   cnt[a[p]]++;
   if (cnt[a[p]] == 1)
    dif++;
   p++;
  }
  if (p-i > ans)
  {
   ans = p-i;
   l = i+1;
   r = p;
  }
  cnt[a[i]]--;
  if (cnt[a[i]] == 0)
   dif--;
 }
 cout << l << " " << r << "\n";
 return 0;
}