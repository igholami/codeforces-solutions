#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int A = 256;
const int S = A*A;
 vector<int> out[S];
int ind[S];
vector<int> res;
 void dfs(int v)
{
 while (!out[v].empty())
 {
  int u = out[v].back();
  out[v].pop_back();
  dfs(u);
 }
 res.push_back(v);
}
 int main()
{
 ios::sync_with_stdio(false);
   int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  string s;
  cin >> s;
  int u = s[0] * A + s[1];
  int v = s[1] * A + s[2];
  out[u].push_back(v);
  ind[v]++;
 }
 int bad1 = 0, bad2 = 0, bad3 = 0, st = 0;
 for (int i=0; i<S; i++)
  if (!out[i].empty())
   st = i;
 for (int i=0; i<S; i++)
  if (ind[i]+1 == (int)out[i].size())
   st = i, bad1++;
  else if (ind[i] == (int)out[i].size()+1)
   bad2++;
  else if (ind[i] != (int)out[i].size())
   bad3++;
 if (bad3 > 0 || bad1 > 1 || bad2 > 1)
 {
  cout << "NO\n";
  return 0;
 }
 dfs(st);
 reverse(res.begin(), res.end());
 if ((int)res.size() != n+1)
 {
  cout << "NO\n";
  return 0;
 }
 cout << "YES\n";
 cout << (char)(res[0] / A);
 for (auto x : res)
  cout << (char)(x % A);
 cout << "\n";
 return 0;
}