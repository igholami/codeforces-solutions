#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int w[N], d[N], ind[N];
ll ans[N];
 bool cmp(int x, int y) {
 return w[x] > w[y];
}
 int main() {
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while(t--) {
  int n;
  cin >> n;
  for (int i=0; i<n; i++)
   d[i] = 0;
  for (int i=0; i<n; i++)
   cin >> w[i];
  for (int i=1; i<n; i++)
  {
   int x, y;
   cin >> x >> y;
   x--, y--;
   d[x]++;
   d[y]++;
  }
  for (int i=0; i<n; i++)
   ind[i] = i;
  sort(ind, ind+n, cmp);
  ans[0] = 0;
  for (int i=0; i<n; i++)
  {
   ans[0] += w[i];
   d[i]--;
  }
  int p = 0;
  for (int i=1; i<n-1; i++)
  {
   while(p < n && d[ind[p]] == 0)
    p++;
   ans[i] = ans[i-1];
   if (p < n)
   {
    ans[i] += w[ind[p]];
    d[ind[p]]--;
   }
  }
  for (int i=0; i<n-1; i++)
   cout << ans[i] << " ";
  cout << "\n";;
 }
   return 0;
}