#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 int q[N];
int h, t;
int ind[N];
int par[N];
bool mark[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> par[i];
  par[i]--;
  ind[par[i]]++;
 }
 int h = 0, t = 0;
 for (int i=0; i<n; i++)
  if (ind[i] == 0)
   q[t++] = i;
 while (h < t)
 {
  int v = q[h++];
  mark[v] = 1;
  ind[par[v]]--;
  if (ind[par[v]]==0)
   q[t++] = par[v];
 }
 int ans = 0, root = -1;
 for (int i=0; i<n; i++)
  if (!mark[i])
  {
   int v = par[i];
   while (v != i)
    mark[v] = 1, v = par[v];
   if (root == -1 || par[i] == i)
    root = i;
  }
 for (int i=0; i<n; i++)
  if (!mark[i] && par[i] != root)
   ans++, par[i] = root;
 cout << ans << "\n";
 for (int i=0; i<n; i++)
  cout << par[i]+1 << " ";
 cout << "\n";
 return 0;
}