#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1500 + 7;
const int A = 26;
 int best[A][N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, q;
 string s;
 cin >> n >> s >> q;
 for (int i=0; i<n; i++)
 {
  int cnt[A] = {0};
  for (int j=i; j<n; j++)
  {
   cnt[s[j]-'a']++;
   for (int k=0; k<A; k++)
    best[k][j - i + 1] = max(best[k][j - i + 1], cnt[k]);
  }
 }
 while (q--)
 {
  int x;
  char c;
  cin >> x >> c;
  int l = 0, r = n+1;
  while (r - l > 1)
  {
   int mid = (l + r) / 2;
   if (mid - best[c - 'a'][mid] <= x)
    l = mid;
   else
    r = mid;
  }
  cout << l << "\n";
 }
   return 0;
}