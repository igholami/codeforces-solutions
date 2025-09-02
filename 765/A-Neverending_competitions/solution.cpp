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
 int cnt = 0;
 for (int i=0; i<n; i++)
 {
  string t;
  cin >> t;
  if (t.substr(0, 3) == s)
   cnt ^= 1;
  if (t.substr(5, 3) == s)
   cnt ^= 1;
 }
 if (cnt == 0)
  cout << "home\n";
 else
  cout << "contest\n";
 return 0;
}