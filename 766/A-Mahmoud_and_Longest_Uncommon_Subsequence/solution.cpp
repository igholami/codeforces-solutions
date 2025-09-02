#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  string s, t;
 cin >> s >> t;
 if (s == t)
  cout << "-1\n";
 else
  cout << max(s.size(), t.size()) << "\n";
  return 0;
}