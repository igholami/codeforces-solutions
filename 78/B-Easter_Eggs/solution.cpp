#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 s = "ROYGBIV";
 for (int i=0; i<n; i++)
  if (i < 3)
   cout << s[i];
  else
   cout << s[i % 4 + 3];
 cout << "\n";
 return 0;
}