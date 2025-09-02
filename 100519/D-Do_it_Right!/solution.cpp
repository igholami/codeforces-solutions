#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
  int a, b;
 cin >> a >> b;
 bool flag = 0;
 for (int i=1; i<=300; i++)
  if (i * i == a * a + b * b || a * a == b * b + i * i || b * b == i * i + a * a)
   flag = true;
 if (flag)
  cout << "YES\n";
 else
  cout << "NO\n";
  return 0;
}