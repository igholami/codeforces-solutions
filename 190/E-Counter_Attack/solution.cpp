#include <bits/stdc++.h>
 using namespace std;
 const int N = 5e5 + 7;
 vector<int> adj[N];
set<int> st, tmp;
vector<int> ans[N];
queue<int> q;
 int main()
{ 
 int n, m;
 scanf("%d %d", &n, &m);
  for (int i=0; i<m; i++)
 {
  int u, v;
  scanf("%d %d", &u, &v);
  u--, v--;
  adj[u].push_back(v);
  adj[v].push_back(u);
 }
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
   ans[cnt].push_back(v);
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
  printf("%d\n", cnt);
 for (int i=0; i<cnt; i++)
 {
  printf("%d ", ans[i].size());
  for (int j=0; j<ans[i].size(); j++)
   printf("%d ", ans[i][j]+1);
  printf("\n");
 }
 return 0;
}