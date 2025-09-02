#include <bits/stdc++.h>
 using namespace std;
 const int N = 1e5 + 7;
int a, b, d, n;
pair<int, int> p[N];
bool mark[N];
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  cin >> n >> d;
 cin >> a >> b;
  for (int i=0; i<n; i++)
 {
  int x, y;
  cin >> x >> y;
  p[i] = make_pair(x * a + y * b, i);
 }
  sort(p, p+n);
  int cnt = 0;
 for (int i=0; i<n && d >= p[i].first; i++)
 {
  cnt++;
  mark[p[i].second] = 1;
  d -= p[i].first;
 }
  cout << cnt << "\n";
 for (int i=0; i<n; i++)
  if (mark[i])
   cout << i+1 << " ";
 cout << "\n";
 return 0;
}