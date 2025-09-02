#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 20;
const int M = 5;
 string name[M+1][N];
map<string, bool> mp;
int main()
{
 ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
  int T;
 cin >> T;
 for (int t=0; t < T; t++)
 {
  cout << "Case #" << t+1 << ": ";
  mp.clear();
  int n;
  string s;
  cin >> n >> s;
  for (int i=0; i<M+1; i++)
   for (int j=0; j<N; j++)
    cin >> name[i][j];
  bool flag = false;
  int cnt = 0;
  for (int i=0; i<N; i++)
  {
   for (int j=0; j<M; j++)
   {
    if (name[j][i] == s)
    {
     flag = true;
     break;
    }
    if (!mp[name[j][i]])
    {
     mp[name[j][i]] = true;
     cnt++;
    }
   }
   if (flag)
    break;
  }
  cnt=min(cnt,n);
  int cntt=0;
  flag=false;
  for (int i=0; i<N; i++)
  {
    if (name[5][i] == s)
    {
     flag = true;
     break;
    }
    if (!mp[name[5][i]])
    {
     mp[name[5][i]] = true;
     cntt++;
    }
  }
  if (cntt + cnt < n && flag)
   cout << "ADVANCED!\n";
  else
   cout << n - cnt << "\n";
 }
 return 0;
}