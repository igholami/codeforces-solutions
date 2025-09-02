#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s;
int a[3] = {5, 7, 5};
char v[5] = {'e', 'u', 'o', 'i', 'a'};
int main()
{
 ios::sync_with_stdio(false);
  for (int i=0; i<3; i++)
 {
  int ans = 0;
  getline(cin, s);
  for (int j=0; j<s.size(); j++)
   for (int k=0; k<5; k++)
    if (s[j] == v[k])
     ans++;
  if (ans != a[i])
  {
   cout << "NO\n";
   return 0;
  }
 }
 cout << "YES\n";
 return 0;
}