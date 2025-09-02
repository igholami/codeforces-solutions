#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s;
string ans[2];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> s;
 ans[0].resize(13);
 ans[1].resize(13);
 for (int i=0; i<27; i++)
  for (int j=i+1; j<27; j++)
   if (s[i] == s[j])
   {
    int len = j - i - 1;
    if (len == 0)
    {
     cout << "Impossible\n";
     return 0;
    }
    ans[0][len/2] = s[i];
    for (int x=0; x<len/2; x++)
     ans[0][x] = s[i+len/2-x];
    for (int x=0; x<(len+1)/2; x++)
     ans[1][x] = s[i+len/2+1+x];
    {
     int r = 0, c = len/2+1;
     for (int x=i-1; x>=0; x--)
     {
      ans[r][c] = s[x];
      c += r == 0 ? 1 : -1;
      if (c == 13)
       c = 12, r = 1;
     }
    }
    {
     int r = 1, c = (len+1)/2;
     for (int x=j+1; x<27; x++)
     {
      ans[r][c] = s[x];
      c += r == 0 ? -1 : 1;
      if (c == 13)
       c = 12, r = 0;
     }
    }
    cout << ans[0] << "\n" << ans[1] << "\n";
    return 0;
   }
}