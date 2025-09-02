#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 bool flag = false;
 while (n--)
 {
  string s;
  int a, b;
  cin >> s >> a >> b;
  if (a >= 2400 && b > a)
   flag = true;
 }
 if (flag)
  cout << "YES\n";
 else
  cout << "NO\n";
 return 0;
}