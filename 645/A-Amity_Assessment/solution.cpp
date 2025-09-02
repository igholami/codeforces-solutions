#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s, t, tmp;
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
 cin >> tmp;
 reverse(tmp.begin(), tmp.end());
 s += tmp;
 cin >> t;
 cin >> tmp;
 reverse(tmp.begin(), tmp.end());
 t += tmp;
 for (int i=0; i<4; i++)
  if (s[i] == 'X')
  {
   for (int j=i; j+1<4; j++)
    s[j] = s[j+1];
   break;
  }
 for (int i=0; i<4; i++)
  if (t[i] == 'X')
  {
   for (int j=i; j+1<4; j++)
    t[j] = t[j+1];
   break;
  }
  for (int i=0; i<3; i++)
  if (s[i] == t[0])
  {
   for (int j=0; j<3; j++)
    if (s[(i+j) % 3] != t[j])
    {
     cout << "NO\n";
     return 0;
    }
   cout << "YES\n";
   return 0;
  }
 return 0;
}