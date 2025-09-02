#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 3e5 + 7;
const int MOD = 1e9 + 7;
const int INF = 1e9 + 7;
 set<int> st, tmp;
vector<int> adj[N];
queue<int> q;
int n, m, k;
 int comp()
{
 for (int i=0; i<n; i++)
  st.insert(i);
  int cnt = 0;
 while (!st.empty())
 {
  int v = *st.begin();
  st.erase(st.begin());
  q.push(v);
  while (!q.empty())
  {
   int v = q.front();
   q.pop();
   for (auto u : adj[v])
   {
    auto it = st.find(u);
    if (it != st.end())
    {
     tmp.insert(*it);
     st.erase(it);
    }
   }
   while (!st.empty())
   {
    q.push(*st.begin());
    st.erase(st.begin());
   }
   st.swap(tmp);
  }
  cnt++;
 }
 return cnt;
}
 int main()
{
 ios::sync_with_stdio(false);
  cin >> n >> m >> k;
 for (int i=0; i<m; i++)
 {
  int u, v;
  cin >> u >> v;
  u--, v--;
  adj[u].push_back(v);
  adj[v].push_back(u);
 }
  int d = adj[0].size();
 int snd = comp();
 for (int i=1; i<n; i++)
 {
  adj[i].push_back(0);
  adj[0].push_back(i);
 }
 int fst = comp();
 if (n - 1 - d < k || fst > k+1 || snd != 1)
  cout << "impossible\n";
 else
  cout << "possible\n";
 return 0;
}