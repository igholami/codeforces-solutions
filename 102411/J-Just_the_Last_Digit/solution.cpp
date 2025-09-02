#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 500 + 7;
string s[N], ans[N];
 inline int get(int i, int j, int k)
{
 return (s[i][j] - '0') * (ans[j][k] - '0') % 10;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> s[i];
  ans[i] = s[i];
 }
  for (int i=1; i<n; i++)
 {
  for (int j=i-1; j>=0; j--)
  {
   int til = 0;
   for (int k=j+1; k<i; k++)
   {
    til += get(j, k, i);
    til %= 10;
   }
   if (til == s[j][i] - '0')
    ans[j][i] = '0';
   else
    ans[j][i] = '1';
  }
 }
 for (int i=0; i<n; i++)
  cout << ans[i] << "\n";
  return 0;
}