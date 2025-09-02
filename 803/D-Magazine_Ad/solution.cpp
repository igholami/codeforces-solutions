#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 string s;
int n, k;
int prv[N];
 bool valid(int x)
{
 int cnt = 0;
 int pos = -1;
 while (pos < n)
 {
  cnt++;
  int now = pos;
  pos += x;
  if (pos >= n-1)
   break;
  pos = prv[pos];
  if (pos == now)
   return false;
 }
 if (cnt <= k)
  return true;
 return false;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> k;
 getline(cin, s);
 getline(cin, s);
 n = s.size();
 for (int i=0; i<n; i++)
 {
  if (s[i] == ' ' || s[i] == '-')
   prv[i] = i;
  else
   prv[i] = i == 0 ? -1 : prv[i-1];
 }
 int l = 0, r = 1e6 + 7;
 while (r - l > 1)
 {
  int mid = (l + r) / 2;
  if (valid(mid))
   r = mid;
  else
   l = mid;
 }
 cout << r << "\n";
 return 0;
}