#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 7;
const int SEG = 4 * N;
 int one[SEG], zero[SEG], lis[SEG], lds[SEG];
bool lazy[SEG];
string str;
int n, m;
 void merge(int v)
{
 one[v] = one[2 * v] + one[2 * v + 1];
 zero[v] = zero[2 * v] + zero[2 * v +1];
  lis[v] = max(lis[2 * v] + one[2 * v + 1], zero[2 * v] + lis[2 * v + 1]);
 lds[v] = max(lds[2 * v] + zero[2 * v + 1], one[2 * v] + lds[2 * v + 1]);
}
 void shift(int v)
{
 if (!lazy[v])
  return;
  swap(one[2 * v], zero[2 * v]);
 swap(lis[2 * v], lds[2 * v]);
 lazy[2 * v] ^= 1;
  swap(one[2 * v + 1], zero[2 * v + 1]);
 swap(lis[2 * v + 1], lds[2 * v + 1]);
 lazy[2 * v + 1] ^= 1;
  lazy[v] = 0;
}
 void build(int s = 0, int e = n, int v = 1)
{
 if (e - s == 1)
 {
  lis[v] = lds[v] = 1;
  zero[v] = one[v] = 0;
  if (str[s] == '7')
   one[v]++;
  else
   zero[v]++;
  return;
 }
 int mid = (s + e) / 2;
 build(s, mid, 2 * v);
 build(mid, e, 2 * v + 1);
 merge(v);
}
 void update(int l, int r, int s = 0, int e = n, int v = 1)
{
 if (l <= s && e <= r)
 {
  swap(one[v], zero[v]);
  swap(lis[v], lds[v]);
  lazy[v] ^= 1;
  return;
 }
 if (l >= e || r <= s)
  return;
 shift(v);
 int mid = (s + e) / 2;
 update(l, r, s, mid, 2 * v);
 update(l, r, mid, e, 2 * v + 1);
 merge(v);
}
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
 cin >> n >> m;
 cin >> str;
  build();
  while (m--)
 {
  cin >> str;
  if (str == "count")
   cout << lis[1] << "\n";
  else
  {
   int l, r;
   cin >> l >> r;
   l--;
   update(l, r);
  }
 }
 return 0;
}