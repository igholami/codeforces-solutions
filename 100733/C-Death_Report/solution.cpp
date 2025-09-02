#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 string s;
 int main()
{
 cin >> s;
  ll num = 0;
  bool flag = 0;
 int cnt = 15;
 for (int i=0; i<s.length(); i++)
  if (s[i] != '.')
  {
   if (flag)
    cnt--;
   num *= 10, num += s[i] - '0';
  }
  else
   flag = 1;
  while(cnt)
  num *= 10, cnt--;
  ll all = 1000LL * 1000LL * 1000LL * 1000LL * 1000LL * 100LL;
 // cout << num << "\n" << all << "\n";
  cout << all / __gcd(num, all) << "\n";
}