#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 2 * 1e5 + 100;
 const int M = 1e6 + 100;
 int a[N], b[N], B[N], A[N];
pair<int, int> C[N], ans[N];
 int value[M];
int l[M];
int r[M];
 void build(int L, int R, int i)
{
 l[i] = L;
 r[i] = R;
 value[i] = R - L;
 if (R - L > 1)
 {
  build(L, (L + R) / 2, i * 2);
  build((L + R) / 2, R, i * 2 + 1);
 }
}
 void del(int i, int R)
{
 value[R]--;
  if (r[R] - l[R] <= 1)
  return;
  if (i >= l[R] && i < (r[R] + l[R]) / 2 )
  del(i, R * 2);
 else
  del(i, R * 2 + 1);
}
 int pos(int L, int R, int v)
{
  if (L <= l[v] && R >= r[v])
  return value[v];
  if (R <= l[v] || L>= r[v])
  return 0;
  return pos(L, R, v * 2) + pos(L, R, v * 2 + 1); 
}
 int find(int val, int v)
{
 if (r[v] - l[v] <= 1)
  return r[v];
  if (value[2 * v] < val)
  return find(val - value[2 * v], v * 2 + 1);
 else
  return find(val, v * 2);
}
  int main()
{
 ios :: sync_with_stdio();
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  cin >> b[i];
  build(0, n, 1);
  for (int i=0; i<n; i++)
 {
  A[i] = pos(0, a[i]+1, 1) - 1;
  del(a[i], 1);
 }
  build(0, n, 1);
  for (int i=0; i<n; i++)
 {
  B[i] = pos(0, b[i]+1, 1) - 1;
  del(b[i], 1);
 }
  int rem = 0;
 for (int i=n-1; i>=0; i--)
 {
  C[i].first = (A[i] + B[i] + rem) % (n-i);
  rem = (A[i] + B[i] + rem) / (n-i);
  C[i].second = i;
 }
  build(0, n, 1);
  for (int i=0; i<n; i++)
 {
  int x=find(C[i].first + 1, 1) - 1;
  cout << x << " ";
  del(x, 1);
 }
  return 0;
}