#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 string s;
int n, m;
int all[N];
vector<int> pos[26];
 int main()
{
 ios::sync_with_stdio(false);
  cin >> m;
 cin >> s;
 int n = s.size();
 int cnt = n - m + 1;
 for (int i=0; i+m<=n; i++)
  all[i] = i;
 for (int i=0; i<n; i++)
  pos[s[i]-'a'].push_back(i);
 for (int i=0; i<26; i++)
 {
  int p = 0;
  int lst = -1, cc = 0;
  bool flag = true;
  for (int j=0; j<cnt; j++)
   if (all[j] > lst)
   {
    while (p < (int)pos[i].size() && all[j] >= pos[i][p] - m + 1)
     p++;
    if (p == 0 || all[j] > pos[i][p-1])
     flag = false;
    else
    {
     all[j] = -1;
     cc++;
     lst = pos[i][p-1];
    }
   }
   else
    all[j] = -1;
  if (flag)
  {
   for (int j=0; j<cc; j++)
    cout << (char)(i + 'a');
   cout << "\n";
   return 0;
  }
  int q=0;
  for (int j=0; j<cnt; j++)
   if (all[j] != -1)
    all[q++] = all[j];
  cnt = q;
  for (int j=0; j<(int)pos[i].size(); j++)
   cout << (char)(i + 'a');
 }
 return 0;
}