#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n, a, b, t;
 cin >> n >> a >> b >> t;
 string s; cin >> s;
 int all = 0;
 {
  int prv = 0;
  for (int i=0; i<n; i++)
   if (s[i] == '1')
   {
    all += (i - prv) / b;
    prv = i+1;
   }
  all += (n - prv) / b;
 }
 int cnt = all - a + 1;
 cout << cnt << "\n";
 {
  int prv = 0;
  for (int i=0; i<n; i++)
  {
   if (s[i] == '1')
    prv = i+1;
   if (i - prv == (b-1) && cnt > 0)
   {
    prv = i+1;
    cout << i+1 << " ";
    cnt--;
   }
  }
 }
 cout << "\n";
  return 0;
}