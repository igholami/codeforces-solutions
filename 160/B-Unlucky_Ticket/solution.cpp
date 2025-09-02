#include <bits/stdc++.h>
 using namespace std;
 string s;
 int main()
{
 int n;
 cin >> n;
 cin >> s;
  sort(s.begin(), s.begin() + n);
 sort(s.begin() + n, s.end());
  bool f1 = 1, f2 = 1;
 for (int i=0; i<n; i++)
  if (s[i] < s[i+n])
   f1 = 0;
  else if (s[i] > s[i+n])
   f2 = 0;
  else
   f1 = f2 = 0;
  cout << (f1 || f2 ? "YES" : "NO") << "\n";
}