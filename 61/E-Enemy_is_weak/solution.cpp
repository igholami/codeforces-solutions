#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
ll fen[N], fen2[N];
int a[N];
vector<int> v;
void add(int p, ll val, ll* fen)
{
 for (p++; p < N; p += p & -p)
  fen[p] += val;
}
ll get(int p, ll* fen)
{
 ll ans = 0;
 for (; p; p -= p & -p)
  ans += fen[p];
 return ans;
}
int main()
{
 int n;
 scanf("%d", &n);
 for (int i=0; i<n; i++)
 {
  scanf("%d", &a[i]);
  v.push_back(a[i]);
 }
 sort(v.begin(), v.end());
 for (int i=0; i<n; i++)
  a[i] = lower_bound(v.begin(), v.end(), a[i]) - v.begin() + 1;
 ll ans = 0;
 for (int i=n-1; i>=0; i--)
 {
  ans += get(a[i], fen2);
  add(a[i], get(a[i], fen), fen2);
  add(a[i], 1, fen);
 }
 printf("%I64d\n", ans);
}