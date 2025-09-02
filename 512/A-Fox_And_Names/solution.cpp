#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <cstring>
#include <queue>
 using namespace std;
 typedef long long ll;
 const int N = 26;
const int M = 110;
 vector<int> p;
vector<int> adj[N];
int ind[N];
bool ans = 1;
int st;
bool mark[N];
queue<int> q;
string s[M];
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> s[i];
  for (int i=0; i+1<n; i++)
 {
  int m = min(s[i].length(), s[i+1].length());
   bool flag = 1;
   for (int j=0; j<m; j++)
   if (s[i][j] != s[i+1][j])
   {
    flag = 0;
    adj[s[i+1][j]-'a'].push_back(s[i][j]-'a');
    ind[s[i][j]-'a'] ++;
    break;
   }
   if (flag && s[i].length() > s[i+1].length())
  {
   cout << "Impossible\n";
   return 0;
  }
 }
  for (int i=0; i<N; i++)
  if (ind[i] == 0)
  {
   q.push(i);
   mark[i] = 1;
  }
  while(!q.empty())
 {
  int v = q.front();
  p.push_back(v);
  q.pop();
   for (int i=0; i<adj[v].size(); i++)
  {
   ind[adj[v][i]]--;
   if (ind[adj[v][i]] == 0)
   {
    q.push(adj[v][i]);
    mark[adj[v][i]] = 1;
   }
  }
 }
  if (p.size() != N)
 {
  cout << "Impossible\n";
  return 0; 
 }
  reverse(p.begin(), p.end());
  for (int i=0; i<p.size(); i++)
  cout << char(p[i]+'a');
  return 0;
}