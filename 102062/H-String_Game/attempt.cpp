#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 6e3 + 7;
 int odd[N][N / 2];
int even[N][N / 2];
 inline void main2()
{
 string s;
 cin >> s;
 int n = s.size();
 for (int i=0; i<n; i++)
 {
  odd[i][0] = 0;
  for (int j=0; j + i < n && i - 2 - j >= 0; j++)
   odd[i][j+1] = odd[i][j] + abs(s[i + j] - s[i - 2 - j]);
   even[i][0] = 0;
  for (int j=0; j + i < n && i - 1 - j >= 0; j++)
   even[i][j+1] = even[i][j] + abs(s[i + j] - s[i - 1 - j]);
 }
 int q;
 cin >> q;
 while(q--)
 {
  int l, r, k;
  cin >> l >> r >> k;
  l--;
  int len = r - l;
  int mid = (l + r) / 2 + (len & 1);
  if (len & 1)
  {
   int pos = upper_bound(odd[mid], odd[mid] + r - mid + 1, k) - odd[mid] - 1;
   cout << 2 * pos + 1 << "\n";
  }
  else
  {
   int pos = upper_bound(even[mid], even[mid] + r - mid + 1, k) - even[mid] - 1;
   cout << 2 * pos << "\n";
  }
 }
}
  int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
 while(t--)
 {
  main2();
 }
  return 0;
}