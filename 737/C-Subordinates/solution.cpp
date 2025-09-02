#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 int a[N];
int n, s;
int cnt, ans;
bool mark[N];
 int valid(int x)
{
 int need = 0;
 for (int i=1; i<=a[x]; i++)
  if (!mark[i])
   need++;
 if (cnt - 1 + n - x - 1 >= need)
  return cnt - 1 + n - x - 1;
 return -1;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> s;
 s--;
 for (int i=0; i<n; i++)
  cin >> a[i];
 if (a[s] != 0)
  a[s] = 0, ans++;
 sort(a, a+n);
 for (int i=0; i<n; i++)
  if (a[i] == 0)
   cnt++;
 for (int i=0; i<n; i++)
  mark[a[i]] = true;
 int l = cnt-1, r = n;
 while (r - l > 1)
 {
  int mid = (l + r) / 2;
  if (valid(mid) != -1)
   l = mid;
  else
   r = mid;
 }
 cout << valid(l) + ans << "\n";
}