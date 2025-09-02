#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 string s;
 cin >> s;
 int p = 0;
 while (p < (int)s.size() && s[p] == '<')
  p++;
 int q = 0;
 while (q < (int)s.size() && s[s.size() - 1 - q] == '>')
  q++;
 cout << p + q << "\n";
   return 0;
}