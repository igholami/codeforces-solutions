#include <bits/stdc++.h>
using namespace std;
 int cnt[26];
string s;
 int main()
{
 ios::sync_with_stdio(false);
 cin >> s;
 for (int i=0; i<s.length(); i++)
  cnt[s[i]-'a']++;
 for (int i=0; i<26; i++)
  if (cnt[i] % 2 == 1)
  {
   for (int j=25; j>=0; j--)
    if (cnt[j] % 2 == 1)
    {
     cnt[j]--;
     cnt[i]++;
     break;
    }
  }
 for (int i=0; i<26; i++)
  for (int j=0; j<cnt[i]/2; j++)
   cout << char(i + 'a');
 for (int i=0; i<26; i++)
  if (cnt[i] % 2 == 1)
   cout << char(i + 'a');
 for (int i=25; i>=0; i--)
  for (int j=0; j<cnt[i]/2; j++)
   cout << char(i + 'a');
 cout << "\n";
 return 0;
}