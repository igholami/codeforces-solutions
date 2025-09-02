#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const int SS = 4 * N;
 vector<ll> fen[SS];
vector<pair<int, int>> p[SS];
set<int> st[N];
int a[N], b[N];
ll ans[N];
int t[N], l[N], r[N];
int n, q;
 void add(int p, int val, int ind)
{
 for (p++; p < (int)fen[ind].size(); p += p & -p)
  fen[ind][p] += val;
}
ll get(int p, int ind, ll res = 0)
{
 for (; p; p -= p & -p)
  res += fen[ind][p];
 return res;
}
 void relax(int ind, int nxt, int s = 0, int e = n, int v = 1)
{
 if (ind >= e || ind < s)
  return;
 p[v].push_back({nxt, ind});
 if (e - s < 2)
  return;
 int mid = (s + e) / 2;
 relax(ind, nxt, s, mid, 2 * v);
 relax(ind, nxt, mid, e, 2 * v + 1);
}
 void happy(int s = 0, int e = n, int v = 1)
{
 sort(p[v].begin(), p[v].end());
 p[v].resize(unique(p[v].begin(), p[v].end()) - p[v].begin());
 //p[v].shrink_to_fit();
 fen[v].resize(p[v].size() + 1, 0);
 //fen[v].shrink_to_fit();
  if (e - s < 2)
  return;
 int mid = (s + e) / 2;
 happy(s, mid, 2 * v);
 happy(mid, e, 2 * v + 1);
}
 void initialize_sets()
{
 for (int i=0; i<N; i++)
  st[i].clear();
 for (int i=0; i<n; i++)
  st[b[i]].insert(i);
 for (int i=0; i<n; i++)
  st[i].insert(n);
}
 void inc(int ind, int nxt, int val, int s = 0, int e = n, int v = 1)
{
 if (ind >= e || ind < s)
  return;
 int pos = lower_bound(p[v].begin(), p[v].end(), make_pair(nxt, ind)) - p[v].begin();
 add(pos, val, v);
 if (e - s < 2)
  return;
 int mid = (s + e) / 2;
 inc(ind, nxt, val, s, mid, 2 * v);
 inc(ind, nxt, val, mid, e, 2 * v + 1);
}
 ll query(int l, int r, int b, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return 0;
 if (l <= s && e <= r)
 {
  //cout << s << " " << e << "\n";
  //cerr << fen[v].size() << " " << p[v].size() << endl;
  int pos = lower_bound(p[v].begin(), p[v].end(), make_pair(b, 0)) - p[v].begin();
  /*for (auto x : p[v])
   cout << x.first << " " << x.second << " $\n";
  cout << pos << "\n";
  for (int i=0; i<(int)p[v].size(); i++)
   cout << get(i+1, v) << " ^\n";
   cout <<  get(p[v].size(), v) << " " <<  get(pos, v) << " @\n";*/
  return get(p[v].size(), v) - get(pos, v);
 }
 int mid = (s + e) / 2;
 ll res = 0;
 res += query(l, r, b, s, mid, 2 * v);
 res += query(l, r, b, mid, e, 2 * v + 1);
 return res;
}
 int main()
{
 scanf("%d %d", &n, &q);
 for (int i=0; i<n; i++)
 {
  scanf("%d", a + i);
  a[i]--;
 }
 for (int i=0; i<q; i++)
 {
  scanf("%d %d %d", t + i, l + i, r + i);
  l[i]--;
  if (t[i] == 1)
   r[i]--;
 }
 for (int _=0; _<2; _++)
 {
  /*for (int i=0; i<n; i++)
   cout << a[i] << " ";
  cout << "\n";
  for (int i=0; i<q; i++)
   cout << t[i] << " " << l[i] << " " << r[i] << "\n";*/
  memcpy(b, a, sizeof a);
  for (int i=0; i<SS; i++)
   fen[i].clear(), p[i].clear();
  initialize_sets();
  for (int i=0; i<n; i++)
  {
   int nxt = *st[b[i]].upper_bound(i);
   relax(i, nxt);
  }
  for (int i=0; i<q; i++)
   if (t[i] == 1)
   {
    int ind = l[i];
    {
     auto it = st[b[ind]].lower_bound(ind);
     it++;
     int nxt = *it;
     it--;
     if (it != st[b[ind]].begin())
     {
      it--;
      relax(*it, nxt); 
     }
     st[b[ind]].erase(ind);
    }
    b[ind] = r[i];
    auto it = st[b[ind]].insert(ind).first;
    it++;
    relax(ind, *it);
    it--;
    if (it != st[b[ind]].begin())
    {
     it--;
     relax(*it, ind);
    }
   }
  happy();
  memcpy(b, a, sizeof a);
  initialize_sets();
  for (int i=0; i<n; i++)
  {
   int nxt = *st[b[i]].upper_bound(i);
   inc(i, nxt, i - _ * (n-1));
   //cout << i << " " << nxt << " " << i << "\n";
  }
  for (int i=0; i<q; i++)
   if (t[i] == 1)
   {
    int ind = l[i];
    {
     auto it = st[b[ind]].lower_bound(ind);
     it++;
     int nxt = *it;
     inc(ind, nxt, -ind + _ * (n-1));
     it--;
     if (it != st[b[ind]].begin())
     {
      it--;
      inc(*it, ind, -*it + _ * (n-1));
      inc(*it, nxt, *it - _ * (n-1));
     }
     st[b[ind]].erase(ind);
    }
    b[ind] = r[i];
    auto it = st[b[ind]].insert(ind).first;
    it++;
    int nxt = *it;
    inc(ind, *it, ind - _ * (n-1));
    it--;
    if (it != st[b[ind]].begin())
    {
     it--;
     inc(*it, ind, *it - _ * (n-1));
     inc(*it, nxt, -*it + _ * (n-1));
    }
   }
   else
   {
    //cout << l[i] << " " << r[i] << " ±\n";
    ans[i] += query(l[i], r[i], r[i]);
   }
  reverse(a, a+n);
  for (int i=0; i<q; i++)
   if (t[i] == 2)
    l[i] = n - l[i], r[i] = n - r[i], swap(l[i], r[i]);
   else
    l[i] = n - 1 - l[i];
  //cout << "-----------------------------------------\n";
 }
 for (int i=0; i<n; i++)
  if (t[i] == 2)
   printf("%I64d\n", ans[i]);
 return 0;
}