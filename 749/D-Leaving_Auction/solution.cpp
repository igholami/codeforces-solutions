#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 int n, m;
int a[N], b[N];
vector<int> v[N];
int win[N], x[N];
bool mark[N], bad[N];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i] >> b[i];
  a[i]--;
  v[a[i]].push_back(i);
 }
 int used = 0;
 for (int i=n-1; i>=0; i--)
  if (!mark[a[i]])
  {
   mark[a[i]] = true;
   win[used++] = a[i];
  }
 cin >> m;
 while (m--)
 {
  int k; cin >> k;
  for (int i=0; i<k; i++)
  {
   cin >> x[i];
   bad[--x[i]] = true;
  }
  int w = 0;
  while (w < used && bad[win[w]])
   w++;
  if (w == used)
   cout << "0 0\n";
  else
  {
   w = win[w];
   int l = -1, r = v[w].size();
   while (r - l > 1)
   {
    int mid = (l + r) / 2;
    int cnt = v[w].size() - mid;
    for (int i=0; i<k; i++)
     cnt += v[x[i]].end() - lower_bound(v[x[i]].begin(), v[x[i]].end(), v[w][mid]);
    if (cnt < n - v[w][mid])
     l = mid;
    else
     r = mid;
   }
   cout << w+1 << " " << b[v[w][r]] << "\n";
  }
  for (int i=0; i<k; i++)
   bad[x[i]] = false;
 }
 return 0;
}