#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e4 + 7;
pair<int, int> a[N];
int c[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, k;
 cin >> n >> k;
 for (int i=0; i<n; i++)
  c[i] = 1 << k;
 while (true)
 {
  int tot = 0;
  for (int i=0; i<n; i++)
  {
   cin >> a[i].first;
   if (a[i].first == 0)
    c[i] = 0;
   a[i].second = i;
   tot += c[i];
  }
  sort(a, a+n);
  int l = 0;
  int til = 0;
  while (l < n && (a[l].first == 0 || til * 2 < tot)) til += c[a[l++].second];
  l--;
  int v = a[l].first;
  cout << v << endl;
   string s;
  cin >> s;
  if (s == "End")
   break;
  for (int i=0; i<n; i++)
   if (s == "<=")
   {
    if (a[i].first <= v)
     c[a[i].second] >>= 1;
   }
   else {
    if (a[i].first >= v)
     c[a[i].second] >>= 1;
   }
 }
  return 0;
}