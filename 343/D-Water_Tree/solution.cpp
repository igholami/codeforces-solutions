#include <iostream>
#include <vector>
 using namespace std;
 const int N = 5e5 + 10;
 vector<int> adj[N];
int index[N];
int end[N];
 int L[4 * N];
int R[4 * N];
int last_empty[4 * N];
int last_fill[4 * N];
 int dfs(int v, int p, int pos)
{
 index[v] = pos;
 int cnt = 1;
 pos++;
 for (int i=0; i<adj[v].size(); i++)
  if (adj[v][i] != p)
  {
   int alfa = dfs(adj[v][i], v, pos);;
   pos += alfa;
   cnt += alfa;
  }
 end[v] = pos;
 return cnt;
}
 void build(int v, int l, int r)
{
 L[v] = l;
 R[v] = r;
  if (r - l <= 1)
  return;
  build(2 * v, l, (l+r)/2);
 build(2 * v + 1, (l+r)/2, r);
}
 void fill(int v, int l, int r, int q)
{
 if (r <= L[v] || l >= R[v])
  return;
  if (l <= L[v] && r >= R[v])
 {
  last_fill[v] = max(q, last_fill[v]);
  return;
 }
  fill(2 * v, l, r, q);
 fill(2 * v + 1, l, r, q);
}
 void empty(int v, int ind, int q)
{ 
 last_empty[v] = max(last_empty[v], q);
  if (R[v] - L[v] <= 1)
  return;
  if (ind < (L[v] + R[v]) / 2 && ind >= L[v])
  empty(2 * v, ind, q);
 else
  empty(2 * v + 1, ind, q);
}
 int get_fill(int v, int ind)
{
 int out = last_fill[v];
  if (R[v] - L[v] <= 1)
  return out;
  if (ind < (L[v] + R[v]) / 2 && ind >= L[v])
  out = max(out, get_fill(2 * v, ind));
 else
  out = max(out, get_fill(2 * v + 1, ind));
  return out;
}
 int get_empty(int v, int l, int r)
{
 if (r <= L[v] || l >= R[v])
  return 0;
  if (l <= L[v] && r >= R[v])
  return last_empty[v];
  return max(get_empty(2 * v, l, r), get_empty(2 * v + 1, l, r));
}
 int main()
{
 ios::sync_with_stdio(false);
 cin.tie(0);
 cout.tie(0);
  int n;
 cin >> n;
  for (int i=1; i<n; i++)
 {
  int u, v;
  cin >> u >> v;
  v--, u--;
  adj[v].push_back(u);
  adj[u].push_back(v);
 }
  dfs(0, 0, 0);
  build(1, 0, n);
  int q;
 cin >> q;
  for (int i=0; i<q; i++)
 {
  int c, v;
  cin >> c >> v;
  v--;
   if (c == 1)
   fill(1, index[v], end[v], i+1);
  else if (c == 2)
   empty(1, index[v], i+1);
  else
  {
   if (get_fill(1, index[v]) > get_empty(1, index[v], end[v]))
    cout << 1;
   else
    cout << 0;
   cout << "\n";
  }
 }
}