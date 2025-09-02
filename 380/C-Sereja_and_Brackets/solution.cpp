#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
 using namespace std;
 const int N = 3 * 1e6;
 struct Node{
 int close, open, ans;
};
 string s;
int Left[N];
int Right[N];
int open[N];
int close[N];
int ans[N];
 void build(int i, int l, int r)
{
 Left[i] = l;
 Right[i] = r;
 open[i] = 0;
 close[i] = 0;
 ans[i] = 0;
  if (r - l > 1)
 {
  build(i * 2, l, (l + r) / 2);
  build(i * 2 + 1, (l + r) / 2, r);
 }
 else
 {
  open[i] += (s[l] == '(');
  close[i] += (s[l] == ')');
  return;
 }
   ans[i] = min(open[2 * i], close[2 * i + 1]);
  open[i] = open[2 * i] - ans[i] + open[2 * i + 1];
  close[i] = close[2 * i + 1] - ans[i] + close[2 * i];
  ans[i] *= 2;
  ans[i] += ans[2 * i] + ans[2 * i + 1];
}
 Node answer(int l, int r, int root = 1)
{
 if (l >= Right[root] || r <= Left[root])
 {
  Node x;
  x.open = 0;
  x.close = 0;
  x.ans = 0;
  return x;
 }
  if (l <= Left[root] && r >= Right[root])
 {
  Node x;
  x.open = open[root];
  x.close = close[root];
  x.ans = ans[root];
  return x;
 }
  Node L = answer(l, r, root * 2);
 Node R = answer(l, r, root * 2 + 1);
 Node x = {0, 0, 0};
   x.ans = min(L.open, R.close);
  x.open = L.open - x.ans + R.open;
  x.close = R.close - x.ans + L.close;
  x.ans *= 2;
  x.ans += L.ans + R.ans;
  return x;
 }
 int main()
{
 cin >> s;
 build(1, 0, s.length());
  int q;
 cin >> q;
  for (int i=0; i<q; i++)
 {
  int l, r;
  cin >> l >> r;
  cout << answer(l-1, r).ans << "\n";
 }
}