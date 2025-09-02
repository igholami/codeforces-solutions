#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
string s;
int main()
{
 ios::sync_with_stdio(false);
 int n, t, p = 0;
 cin >> n >> t;
 cin >> s;
 for (int i=0; i<n; i++)
  if (s[i] == '.')
  {
   p = i;
   s.erase(s.begin()+i);
  }
 int lst = s.size();
 for (int i=p; i<(int)s.size(); i++)
  if (s[i] >= '5')
  {
   int x = i;
   while (x >= p && t && s[x] >= '5')
    lst = x, s[x-1]++, t--, x--;
   break;
  }
 int rem = 0;
 for (int i=lst-1; i>=0; i--)
 {
  s[i] += rem;
  rem = 0;
  if (s[i] == ('9'+1))
   s[i] = '0', rem = 1;
 }
 if (rem)
  cout << "1";
 for (int i=0; i<lst; i++)
 {
  if (i == p)
   cout << ".";
  cout << s[i];
 }
 cout << "\n";
 return 0;
}