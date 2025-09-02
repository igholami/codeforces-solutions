//sobskdrbhvk
//remember...
#include <bits/stdc++.h>
 using namespace std;
 typedef long long int LL;
typedef long double LD;
typedef pair<int, int> pii;
typedef pair<LL, LL> pll;
 #define PB push_back
#define MP make_pair
#define L first
#define R second
#define smin(x, y) (x) = min((x), (y))
#define smax(x, y) (x) = max((x), (y))
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 string s, alp;
 set<string> ans;
 cin >> alp
  >> s;
 for (int i = 0; i < sz(s); i++)
  for (int j = 0; j < sz(alp); j++)
   if (s[i] ^ alp[j]) {
    string t = s;
    t[i] = alp[j];
    ans.insert(t);
   }
 for (int i = 0; i < sz(s); i++)
  ans.insert(s.substr(0, i) + s.substr(i + 1, sz(s) - i - 1));
 for (int i = 0; i <= sz(s); i++)
  for (int j = 0; j < sz(alp); j++)
   ans.insert(s.substr(0, i) + alp[j] + s.substr(i, sz(s) - i));
 for (auto str : ans)
  cout << str << '\n';
 return 0;
}