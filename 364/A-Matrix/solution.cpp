#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 4e3 + 7;
 ll p[10*N];
string s;
 int main()
{
 ios::sync_with_stdio(false);
  int a;
 cin >> a;
 cin >> s;
 for (int i=0; i<s.length(); i++)
 {
  int sum = 0;
  for (int j=i; j<s.length(); j++)
  {
   sum += s[j]-'0';
   p[sum]++;
  }
 }
 if (a == 0)
 {
  ll ans = 0;
  for (int i=1; i<10*N; i++)
   ans += p[0] * p[i] * 2;
  ans += p[0] * p[0];
  cout << ans << "\n";
  return 0;
 }
 ll ans = 0;
 for(int i=1; i*i<=a; i++)
  if (a % i == 0 && i < 10*N && a/i < 10*N)
   ans += p[i] * p[a/i] * (i*i != a ? 2 : 1);
 cout << ans << "\n";
  return 0;
}