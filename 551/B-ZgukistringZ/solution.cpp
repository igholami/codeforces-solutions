#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef unsigned long long ul;
typedef long double dl;
 const int N = 1e5 + 10;
 int a[26],b[26],c[26],d[26];
string s, x, y;
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  cin >> s;
 for (int i=0; i<s.length(); i++)
 {
  a[s[i]-'a']++;
  d[s[i]-'a']++;
 }
  cin >> x;
 for (int i=0; i<x.length(); i++)
  b[x[i]-'a']++;
  cin >> y;
 for (int i=0; i<y.length(); i++)
  c[y[i]-'a']++;
  bool on = 1;
 int n1=0, n2=0, ans = 0;
 int p = 0;
 while (on && p < s.length())
 {
  int cnt = 1e7;
  for (int i=0; i<26; i++)
   if (c[i])
    cnt = min(cnt, a[i]/c[i]);
  if (ans < cnt + p)
  {
   ans = cnt+p;
   n2 = cnt;
   n1 = p;
  }
  p++;
  for (int i=0; i<26; i++)
   if (a[i]<b[i])
   {
    on = 0;
    break;
   }
   else
    a[i] -= b[i];
 }
  for (int i=0; i<n1; i++)
  cout << x;
 for (int j=0; j<26; j++)
   d[j] -= b[j] * n1;
 for (int i=0; i<n2; i++)
  cout << y;
 for (int j=0; j<26; j++)
   d[j] -= c[j] * n2;
 for (int i=0; i<26; i++)
  for (int j=0; j<d[i]; j++)
   cout << char(i+'a');
  return 0;
}