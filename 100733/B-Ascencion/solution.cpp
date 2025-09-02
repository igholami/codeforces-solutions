#include <bits/stdc++.h>
 using namespace std;
 const int N = 100 + 7;
const int M = 256;
 string name[N], gang[N], s;
map<char, int> cnt, used;
map<char, int> :: iterator it;
 int main()
{
 int n;
 cin >> n;
  int id = -1;
 int val = -1;
  for (int i=0; i<n; i++)
  cin >> name[i] >> gang[i];
  for (int i=0; i<n; i++)
 {
  used.clear();
  cnt.clear();
   for (int j=0; j<name[i].size(); j++)
   used[name[i][j]]++;
  for (int j=0; j<gang[i].size(); j++)
   used[gang[i][j]]++;
   int x, y;
  cin >> x >> y;
   for (int j=0; j<x; j++)
  {
   cin >> s;
   for (int k=0; k<y; k++)
    cnt[s[k]]++;
  }
   int mn = 1e9 + 7;
  for (it = used.begin(); it != used.end(); it++)
   mn = min(mn, cnt[it->first] / it->second);
    if (mn > val)
  {
   val = mn;
   id = i;
  }
 }
  cout << name[id] << " " << gang[id] << "\n";
}