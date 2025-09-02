#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e3 + 27;
const int LG = 10;
 struct my_set {
 int fen[N];
  void add(int p, int val) {
  for(p++; p<N; p += p & -p)
   fen[p] += val;
 }
  int get(int p, int val = 0) {
  for(; p; p -= p & -p)
   val += fen[p];
  return val;
 }
   void insert(int i) {
  add(i+1, 1);
 }
  void erase(int i) {
  add(i+1, -1);
 }
  int find(int x) {
  int v = 0;
  for (int i=LG-1; i>=0; i--)
   if (fen[v + (1 << i)] < x)
   {
    v += 1 << i;
    x -= fen[v];
   }
  return v;
 }
  int before(int x) {
  int val = get(x+2);
  return find(val)-1;
 }
  int after(int x) {
  int val = get(x+1);
  return find(val + 1)-1;
 }
  void clear() {
  memset(fen, 0, sizeof fen);
 }
 };
 pair<int, int> v[N*N];
int cv;
string s[N];
int ans[N];
int t[N], r[N], c[N];
bool mark[N][N];
my_set row[N], col[N];
int n, m, q;
 inline void clear() {
 cv = 0;
 for (int i=0; i<N; i++)
  ans[i] = 0;
}
 inline void clean() {
 for (int i=0; i<m; i++)
 {
  col[i].clear();
  col[i].insert(-1);
  col[i].insert(n);
 }
 for (int i=0; i<n; i++) {
  row[i].clear();
  row[i].insert(-1);
  row[i].insert(m);
 }
 for (int i=0; i<n; i++)
  for (int j=0; j<m; j++)
   mark[i][j] = false;
 }
 void solve_once() {
 clean();
 for (int i=0; i<cv; i++) {
  col[v[i].second].insert(v[i].first);
  row[v[i].first].insert(v[i].second);
  mark[v[i].first][v[i].second] = true;
 }
 /*for (int i=0; i<n; i++) {
  for (int j=0; j<m; j++)
  {
   if (mark[i][j])
    cout << ".";
   else
    cout << "#";
  }
  cout << "\n";
 }*/
 for (int i=0; i<q; i++)
 {
  if (t[i] == 1)
  {
   if (mark[r[i]][c[i]]) {
    col[c[i]].erase(r[i]);
    row[r[i]].erase(c[i]);
   }
   else {
    col[c[i]].insert(r[i]);
    row[r[i]].insert(c[i]);
   }
   mark[r[i]][c[i]] ^= 1;
   }
  else {
   if (mark[r[i]][c[i]])
    continue;
   my_set le, ri;
   le.clear();
   ri.clear();
   le.insert(m);
   ri.insert(-1);
   for (int j=c[i]; j >= 0 && !mark[r[i]][j]; j--)
    le.insert(j);
   for (int j=c[i]; j < m && !mark[r[i]][j]; j++)
    ri.insert(j);
   for (int j=r[i]; j>=0; j--)
   {
    int prv = -1;
    {
     int bef = row[j].before(c[i]);
     bool found = false;
     while(!found) {
      auto it = le.after(bef+1);
      if (it != m) {
       if (col[it].after(j) > r[i])
       {
        prv = it;
        found = true;
       }
       else
        le.erase(it);
      }
      else
       found = true;
     }
     if (prv == -1)
      continue;
    }
    int nxt = -1;
    {
     int aft = row[j].after(c[i]);
     bool found = false;
     while(!found) {
      auto it = ri.before(aft-1);
      if (it != -1) {
       if (col[it].after(j) > r[i])
       {
        nxt = it;
        found = true;
       }
       else
        ri.erase(it);
      }
      else
       found = true;
     }
     if (nxt == -1)
      continue;
    }
    ans[i] = max(ans[i], (r[i] - j + 1) * (nxt - prv + 1));
    // cout << i << " " << r[i] << " " << c[i] << " " << (r[i] - j + 1) * (nxt - prv + 1) << " &&&&&&&&\n";
   }
      }
 }
}
 void solve() {
 clear();
 cin >> n >> m >> q;
 for (int i=0; i<n; i++)
 {
  cin >> s[i];
  for (int j=0; j<m; j++)
   if (s[i][j] == '.')
    v[cv++] = {i, j};
 }
 for (int i=0; i<q; i++) {
  cin >> t[i] >> r[i] >> c[i];
  r[i] --;
  c[i] --;
 }
  for (int a1=0; a1<2; a1++)
 {
  for (int a2=0; a2<2; a2++)
  {
   solve_once();
   for (int i=0; i<cv; i++)
    v[i].first = n - 1 - v[i].first;
   for (int i=0; i<q; i++)
    r[i] = n - 1 - r[i];
  }
  for (int i=0; i<cv; i++)
   swap(v[i].first, v[i].second);
  for (int i=0; i<q; i++)
   swap(r[i], c[i]);
  swap(n, m);
 }
  for (int i=0; i<q; i++)
  if (t[i] == 2)
   cout << ans[i] << "\n";
  }
 int main() {
 ios::sync_with_stdio(false);
 cin.tie(0);
  /* my_set x;
 x.clear();
 x.insert(-1);
 x.insert(2);
 x.insert(4);
 for (int i=0; i<10; i++)
 {
  cout << i << " " << x.get(i) << "\n";
 }
 cout << x.after(2) << " " <<  x.before(2) << " " << x.before(1) << " " << x.after(3) << " " << x.after(1) << "\n";
 cout << x.get(4) << x.find(3);
 return 0;*/
  int T;
 cin >> T;
 for (int _=0; _<T; _++)
 {
  cout << "Case #" << _+1 << ":\n";
  solve();
 }
}