#include <iostream>
#include <cmath>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N = 1e5 + 10;
 string s;
string t;
 int main()
{
 ios::sync_with_stdio(false);
  t = "CODEFORCES";
  cin >> s;
 int n = s.length();
  if (n < t.length())
 {
  cout << "NO";
  return 0;
 }
  int rem = n - t.length();
  for (int i=0; i<n; i++)
 {
  int cnt = 0;
  bool flag = 1;
  int j = i + rem;
  for (int k=0; k<n; k++)
   if ((k < i || k >= j) && s[k] != t[cnt++])
    flag = 0;
  if (flag)
  {
   cout << "YES";
   return 0;
  }
 }
  cout << "NO";
 return 0;
}