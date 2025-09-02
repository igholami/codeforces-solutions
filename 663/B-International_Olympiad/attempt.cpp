#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 map<string, int> mp;
 int main()
{
 ios::sync_with_stdio(false);
  for (int i=1989; i<N; i++)
 {
  int t = i;
  string tmp;
  do
  {
   tmp = (char)(t % 10 + '0') + tmp;
   t /= 10;
  }while (mp.count(tmp));
  mp[tmp] = i;
 }
  /*for (int i=0; i<1e5; i++)
 {
  stringstream x;
  x << i;
  string tmp;
  x >> tmp;
  if (!mp.count(tmp))
   cout << i << "\n";
 }*/
  int q;
 cin >> q;
 for (int i=0; i<q; i++)
 {
  string s;
  cin >> s;
  cout << mp[s.substr(4)] << "\n";
 }
 return 0;
}