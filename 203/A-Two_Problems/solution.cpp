#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false), cin.tie(0);
  int x, t, a, b, da, db;
 cin >> x >> t >> a >> b >> da >> db;
  bool flag = 0;
 for (int i=-1; i<t; i++)
  for (int j=-1; j<t; j++)
  {
   int p1 = i == -1 ? 0 : a - i * da;
   int p2 = j == -1 ? 0 : b - j * db;
   if (p1 + p2 == x)
    flag = 1;
  }
   if (flag)
  cout << "YES\n";
 else
  cout << "NO\n";
 return 0;
}