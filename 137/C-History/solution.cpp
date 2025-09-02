#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 pair<int, int> p[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> p[i].first >> p[i].second;
 sort(p, p+n);
 int mx = 0, cnt = 0;
 for (int i=0; i<n; i++)
 {
  if (mx > p[i].second)
   cnt++;
  mx = max(mx, p[i].second);
 }
 cout << cnt << "\n";
 return 0;
}