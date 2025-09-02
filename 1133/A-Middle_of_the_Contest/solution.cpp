#include <bits/stdc++.h>
using namespace std;
typedef long ll;
 int main()
{
 string s, t;
 cin >> s >> t;
 int a = (s[0] - '0') * 10 + s[1] - '0';
 int b = (t[0] - '0') * 10 + t[1] - '0';
 int A = (s[3] - '0') * 10 + s[4] - '0';
 int B = (t[3] - '0') * 10 + t[4] - '0';
 if (a == b)
 {
  int c = (A + B) / 2;
  cout << a / 10 << a % 10 << ":" << c / 10 << c % 10;
  return 0;
 }
 int c = (b - a) * 60 - A + B;
 c /= 2;
 c += A;
 a += c / 60;
 c %= 60;
 cout << a / 10 << a % 10 << ":" << c / 10 << c % 10;
 return 0;
}