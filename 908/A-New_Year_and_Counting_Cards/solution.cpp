#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
 int ch[10] = {'a', 'u', 'i', 'e', 'o', '1', '3', '5', '7', '9'};
int main()
{
 ios::sync_with_stdio(false);
  string s;
 cin >> s;
 int n = 0;
 for (auto c : s)
 {
  bool ok = false;
  for (int i=0; i<10; i++)
   if (c == ch[i])
    ok = true;
  if (ok)
   n++;
  }
 cout << n << "\n";
   return 0;
}