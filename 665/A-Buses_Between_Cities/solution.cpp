#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
const int MOD = 1e9 + 7;
const int INF = 1e9 + 9;
 int main()
{
 ios::sync_with_stdio(false);
  int a, A, b, B;
 cin >> a >> A;
 cin >> b >> B;
  string s;
 cin >> s;
 int st = 5 * 60;
 int lst = 23*60 + 59;
 int min = (s[0]-'0') * 600 + (s[1]-'0') * 60 + (s[3]-'0') * 10 + (s[4]-'0');
  int seen = min - B;
  int in = st;
 while (in < min)
  in += a;
 int res = in + A;
  int cnt = 0;
 while (st < res && st <= lst)
 {
  if (st > seen)
   cnt++;
  st += b;
 }
 cout << cnt << "\n";
 return 0;
}