#include <bits/stdc++.h>
using namespace std;
const int N = 100 + 7;
int a[N][26];
int l[N];
 int main()
{
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  string s;
  cin >> s;
  for (int j=0; j<s.length(); j++)
   a[i][s[j]-'a'] = 1;
  l[i] = s.length();
 }
  int ans = 0;
 for (int i=0; i<26; i++)
  for (int j=i+1; j<26; j++)
  {
   int out = 0;
   for (int x=0; x<n; x++)
   {
    bool flag = true;
    for (int k=0; k<26; k++)
     if (k != i && k != j && a[x][k])
      flag = false;
    if (flag)
     out += l[x];
   }
   ans = max(ans, out);
  }
 cout << ans << "\n";
 return 0;
}