#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e5 + 7;
bool a[N];
int ps[N];
int n, k;
 int canDo(int x)
{
 for (int i=0; i+x<=n; i++)
  if (ps[i+x] - ps[i] <= k)
   return i;
 return -1;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> k;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
  ps[i+1] = ps[i] + (!a[i]);
  int l = 0, r = n+1;
 while (r - l > 1)
 {
  int mid = (r + l) / 2;
  if (canDo(mid) != -1)
   l = mid;
  else
   r = mid;
 }
 cout << l << "\n";
 int pos = canDo(l);
 for (int i=0; i<n; i++)
  if (i >= pos && i < pos + l)
   cout << 1 << " ";
  else
   cout << a[i] << " ";
 cout << "\n";
 return 0;
}