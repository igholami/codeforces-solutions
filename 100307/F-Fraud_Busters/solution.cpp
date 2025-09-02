//sobskdrbhvk
#include <bits/stdc++.h>
 using namespace std;
 #define PB push_back
#define sz(x) ((int)(x).size())
 int main() {
 ios_base::sync_with_stdio(false);
 cin.tie(0); cout.tie(0);
 ifstream cin("fraud.in");
 ofstream cout("fraud.out");
 string orig;
 cin >> orig;
 int q;
 cin >> q;
 vector<string> ans;
 while (q--) {
  string tmp;
  cin >> tmp;
  bool good = true;
  for (int i = 0; i < sz(orig); i++)
   if (orig[i] != '*' and orig[i] != tmp[i])
    good = false;
  if (good)
   ans.PB(tmp);
 }
 cout << sz(ans) << '\n';
 for (auto str : ans)
  cout << str << '\n';
 return 0;
}