#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int M = 10;
const int SS = 4 * N;
 int seg[SS][10][10];
int last[SS], first[SS];
int lazy[SS];
string s;
int n, m, k;
 void update(int v, int s, int e, int val)
{
 memset(seg[v], 0, sizeof seg[v]);
 seg[v][val][val] = e - s - 1;
 first[v] = val;
 last[v] = val;
 lazy[v] = val;
}
void shift(int v, int s, int e)
{
 if (lazy[v] == -1)
  return;
 int mid = (s + e) / 2;
 update(2 * v, s, mid, lazy[v]);
 update(2 * v + 1, mid, e, lazy[v]);
 lazy[v] = -1;
}
void merge(int v)
{
 for (int i=0; i<k; i++)
  for (int j=0; j<k; j++)
   seg[v][i][j] = seg[2 * v][i][j] + seg[2 * v + 1][i][j];
 seg[v][last[2 * v]][first[2 * v + 1]]++;
 last[v] = last[2 * v + 1];
 first[v] = first[2 * v];
}
void modif(int l, int r, int val, int s = 0, int e = n, int v = 1)
{
 if (l >= e || r <= s)
  return;
 if (l <= s && e <= r)
 {
  update(v, s, e, val);
  return;
 }
 shift(v, s, e);
 int mid = (s + e) / 2;
 modif(l, r, val, s, mid, 2 * v);
 modif(l, r, val, mid, e, 2 * v + 1);
 merge(v);
}
 int main()
{
 ios::sync_with_stdio(false);
 memset(lazy, -1, sizeof lazy);
 cin >> n >> m >> k;
 cin >> s;
 for (int i=0; i<n; i++)
  modif(i, i+1, s[i] - 'a');
 while (m--)
 {
  int t;
  cin >> t;
  if (t == 1)
  {
   int l, r;
   char b;
   cin >> l >> r >> b;
   modif(l-1, r, b-'a');
  }
  else
  {
   int ans = 1;
   cin >> s;
   for (int i=0; i<k; i++)
    for (int j=i; j<k; j++)
     ans += seg[1][s[j]-'a'][s[i]-'a'];
   cout << ans << "\n";
  }
 }
 return 0;
}