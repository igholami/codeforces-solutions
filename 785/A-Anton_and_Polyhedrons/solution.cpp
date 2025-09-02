#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 map<string, int> mp;
 int main()
{
 ios::sync_with_stdio(false);
    mp["Tetrahedron"] = 4;
 mp["Cube"] = 6;
 mp["Octahedron"] = 8;
 mp["Dodecahedron"] = 12;
 mp["Icosahedron"] = 20;
  int n, res = 0;
 cin >> n;
 while (n--)
 {
  string s;
  cin >> s;
  if (mp.count(s))
   res += mp[s];
 }
 cout << res << "\n";
  return 0;
}