// JFWU
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
int sum[N];
string s, t;
int main()
{
 cin >> s >> t;
 for (int i=0; i<t.length(); i++)
  sum[i+1] = sum[i] + (t[i] == '1');
 ll ans = 0;
 for (int i=0; i<s.length(); i++)
  if (s[i] == '0')
   ans += sum[t.length()-s.length()+1+i] - sum[i];
  else
   ans +=t.length()-s.length()+1 - sum[t.length()-s.length()+1+i] + sum[i];
 cout << ans << "\n";
 return 0;
}