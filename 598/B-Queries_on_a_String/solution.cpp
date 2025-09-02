#include <bits/stdc++.h>
using namespace std;
string s;
 int main()
{
 cin >> s;
 int q;
 cin >> q;
 while(q--)
 {
  int l, r, k;
  cin >> l >> r >> k;
  l--;
  k %= (r-l);
  if (k == 0)
   k = r-l;
  rotate(s.begin()+l, s.begin()+r-k, s.begin()+r);
 }
 cout << s << "\n";
}