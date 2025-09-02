#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e4 + 7;
string s[N];
 bool cmp(string s, string t)
{
 string S = s + t;
 string T = t + s;
 return S < T;
}
 int main()
{
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> s[i];
 sort(s, s+n, cmp);
 for (int i=0; i<n; i++)
  cout << s[i];
 cout << "\n";
 return 0;
}