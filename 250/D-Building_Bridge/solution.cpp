#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 struct Node{
 int y, l, ind;
};
 bool cmp(Node a, Node b)
{
 return a.y < b.y;
}
 double dis(double x1, double y1, double x2, double y2)
{
 return sqrt((x1 - x2)*(x1 - x2) + (y1 - y2)*(y1 - y2));
}
 Node a[N], b[N];
 int main()
{
 ios::sync_with_stdio(false);
 int n, m;
 double A, B;
 cin >> n >> m >> A >> B;
 for (int i=0; i<n; i++)
 {
  cin >> a[i].y;
  a[i].ind = i;
 }
 for (int i=0; i<m; i++)
 {
  cin >> b[i].y;
  b[i].ind = i;
 }
 for (int i=0; i<m; i++)
  cin >> b[i].l;
 sort(a, a+n, cmp);
 sort(b, b+m, cmp);
 double ans = 1e9 + 7;
 int ia = -1, ib = -1;
 int p = 0;
 for (int i=0; i<m; i++)
 {
  while (p < n && a[p].y < b[i].y / B * A)
   p++;
  if (p < n & ans > b[i].l + dis(A, a[p].y, B, b[i].y) + dis(0, 0, A, a[p].y))
  {
   ans = b[i].l + dis(A, a[p].y, B, b[i].y) + dis(0, 0, A, a[p].y);
   ia = p;
   ib = i;
  }
  if (p-1 >= 0 & ans > b[i].l + dis(A, a[p-1].y, B, b[i].y) + dis(0, 0, A, a[p-1].y))
  {
   ans = b[i].l + dis(A, a[p-1].y, B, b[i].y) + dis(0, 0, A, a[p-1].y);
   ia = p-1;
   ib = i;
  }
 }
 cout << a[ia].ind+1 << " " << b[ib].ind+1 << "\n";
 return 0;
}