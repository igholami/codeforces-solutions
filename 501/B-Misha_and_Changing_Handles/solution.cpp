#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
#include <string>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 vector<pair<string, string> > a;
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
 {
  string s, t;
  cin >> s >> t;
   bool flag = 0;
  for (int i=0; i<a.size(); i++)
   if (a[i].second == s)
   {
    a[i].second = t;
    flag = 1;
   }
   if (!flag)
   a.push_back(make_pair(s, t));
 }
  cout << a.size() << "\n"; 
  for (int i=0; i<a.size(); i++)
  cout << a[i].first << " " << a[i].second << "\n";
  return 0;
}