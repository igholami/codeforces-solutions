#include <bits/stdc++.h>
using namespace std;
string s;
int main()
{
 cin >> s;
 int sum = 0;
 for (int i=0; i<s.size(); i++)
  if (s[i] != '.')
  {
   int t1 = ('@' < s[i]) && ('[' > s[i]);
   int t2 = ('`' < s[i]) && ('{' > s[i]);
   if (s[i] >= 'A' && s[i] <= 'Z')
    s[i] += 'a' - 'A';
   sum += (s[i] - 'a' + 1) * (t1 - t2);
  }
 cout << sum << "\n";
}