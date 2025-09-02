#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
vector<int> v;
int pre[N], suf[N];
int a[N];
int n;
ll k;
 void add(int p, int val, int* fen)
{
 for (p++; p<N; p += p & -p)
  fen[p] += val;
}
int get(int p, int* fen)
{
 int ans = 0;
 for (; p; p -= p & -p)
  ans += fen[p];
 return ans;
}
 int main()
{
 ios::sync_with_stdio(false);
 cin >> n >> k;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  v.push_back(a[i]);
 }
 sort(v.begin(), v.end());
 v.resize(unique(v.begin(), v.end()) - v.begin());
 for (int i=0; i<n; i++)
  a[i] = lower_bound(v.begin(), v.end(), a[i]) - v.begin() + 1;
  int p = 0;
 ll ans = 0;
 ll inv = 0;
  for (int i=n-1; i>=0; i--)
 {
  inv += get(a[i], suf);
  add(a[i], 1, suf);
 }
  for (int i=0; i<n; i++)
 {
  inv += get(a[i], suf);
  inv += i - get(a[i]+1, pre);
  add(a[i], 1, pre);
  while (p < n && (inv > k || p <= i))
  {
   inv -= get(a[p], suf);
   inv -= i+1 - get(a[p]+1, pre);
   add(a[p++], -1, suf);
  }
  ans += n - p;
 }
 cout << ans << "\n";
}