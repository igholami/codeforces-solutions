#include <bits/stdc++.h>
using namespace std;
 int main() {
 ios::sync_with_stdio(false);
 int n;
 cin >> n;
 map<string, int> mp;
 for (int i=0; i<n; i++) {
  string x; cin >> x;
  mp[x] += 1;
 }
 bool found = false;
 for (auto x: mp)
 {
  if (x.second * 2 > n)
  {
   found = true;
   cout << x.first << "\n";
  }
 }
 if (!found)
 cout << "NONE\n";
}