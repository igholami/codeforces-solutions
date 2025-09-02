#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
typedef long double ld;
 #define F first
#define S second
#define all(v) v.begin(), v.end()
#define SZ(v) ((int)(v.size()))
 const int MOD = 1e9 + 7;
const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 string s, res;
 cin >> n >> s;
 int cnt = 0;
 for (int i=0; i<n; i++)
 {
  cnt++;
  if (i == n-1 || s[i] != s[i+1])
  {
   if (s[i] == 'i' || s[i] == 'u' || s[i] == 'a' || s[i] == 'y')
    res.push_back(s[i]);
   else if (s[i] == 'e' || s[i] == 'o')
   {
    res.push_back(s[i]);
    if (cnt == 2)
     res.push_back(s[i]);
   }
   else
    for (int j=0; j<cnt; j++)
     res.push_back(s[i]);
   cnt = 0;
  }
 }
 cout << res << "\n";
  return 0;
}