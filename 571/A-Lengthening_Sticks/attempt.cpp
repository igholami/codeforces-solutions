#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 10;
 int main()
{ 
 ios::sync_with_stdio(false), cin.tie(0);
  int a, b, c, l;
 cin >> a >> b >> c >> l;
  int sum = a + b + c + l;
  if (a >= (sum + 1) / 2 || b >= (sum + 1) / 2 || c >= (sum + 1) / 2)
 {
  cout << 0 << "\n";
  return 0;
 }
  if (b < c)
  swap(b, c);
  ll cnt = 0;
  for (int i=a; i < (sum + 1) / 2; i++)
 {
  int rem = l - (i - a);
  if (rem < 0)
   continue;
  cnt += min(rem + b, (sum + 1) / 2 - 1) - b + 1;
 }
  cout << cnt << "\n";
 return 0;
}