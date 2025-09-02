#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
  int main()
{
 ios::sync_with_stdio(false);
  string s;
 cin >> s;
  int r = (s.size() + 19) / 20;
 int rr = s.size() % r;
 int t = s.size() / r;
 int c = t + (rr > 0);
 int tmp = 0;
 cout << r << " " << c << "\n";
 for (int i=0; i<r; i++)
 {
  int th = t + (i < rr);
  for (int j=0; j<th; j++)
   cout << s[tmp++];
  for (int j=0; j<c - th; j++)
   cout << "*";
  cout << "\n";
 }
    return 0;
}