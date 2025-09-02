#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 256 + 7;
 int cnt[N];
 int main()
{
 ios::sync_with_stdio(false);
  string s;
 cin >> s;
 for (auto c : s)
  cnt[(int)c]++;
 int res = s.size();
 res = min(res, cnt['B']);
 res = min(res, cnt['l']);
 res = min(res, cnt['a']/2);
 res = min(res, cnt['u']/2);
 res = min(res, cnt['r']);
 res = min(res, cnt['s']);
 res = min(res, cnt['b']);
 cout << res << "\n";
 return 0;
}