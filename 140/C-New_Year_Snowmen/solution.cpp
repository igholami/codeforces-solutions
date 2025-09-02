#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int n;
int r[N];
int sel[N];
 bool valid(int x)
{
 int p = 0;
 for (int i=0; i<n && p<3*x; i++)
  if (p < x || r[i] > sel[p - x])
   sel[p++] = r[i];
 return p == 3 * x;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n;
 for (int i=0; i<n; i++)
  cin >> r[i];
 sort(r, r+n);
 int l = 0, r = n / 3 + 1;
 while (r - l > 1)
 {
  int mid = (l + r) / 2;
  if (valid(mid))
   l = mid;
  else
   r = mid;
 }
 cout << l << "\n";;
 valid(l);
 for (int i=0; i<l; i++)
  cout << sel[i + 2 * l] << " " << sel[i + l] << " " << sel[i] << "\n";
 return 0;
}