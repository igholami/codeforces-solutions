#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  string s;
  cin >> s;
  int sum = 0;
  int cc = 0;
  bool found = false;
  for (auto c : s)
  {
   if (c == '0')
    found = true;
   if (c % 2 == 0)
    cc++;
   sum += c - '0';
  }
  if (sum == 0 || (found && cc > 1 && sum % 3 == 0))
   cout << "red";
  else
   cout << "cyan";
  cout << "\n";
 }
   return 0;
}