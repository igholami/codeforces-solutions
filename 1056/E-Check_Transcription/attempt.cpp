#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 7;
const int LG = 22;
 typedef long long ll;
 #define rank df1
 string s, t;
int rank[LG][N];
int n;
pair<pair<int, int>, int> tmp[N];
int rmq[LG][N];
int lg[N];
int pos[N];
int ind[N];
 int lcp(int x, int y)
{
 if (x == y)
  return n - x;
 int ans = 0;
 for (int i=LG-1; i>=0 && x < n && y < n; i--)
  if (rank[i][x] == rank[i][y])
  {
   x += 1 << i;
   y += 1 << i;
   ans |= 1 << i;
  }
 return ans;
}
 int query(int l, int r)
{
 if (l > r)
  swap(l, r);
 int len = lg[r - l];
 return min(rmq[len][l], rmq[len][r-(1 << len)]);
}
 int main()
{
 ios::sync_with_stdio(false);
  for(int i=2; i<N; i++)
        lg[i] = lg[i / 2] + 1;
  cin >> t >> s;
 n = s.length();
 for (int i=0; i<n; i++)
  rank[0][i] = s[i];
  for (int i=1; i<LG; i++)
 {
  for (int j=0; j<n; j++)
   if (j + (1 << (i-1)) < n)
    tmp[j] = {{rank[i-1][j], rank[i-1][j + (1 << (i-1))]}, j};
   else
    tmp[j] = {{rank[i-1][j], -1}, j};
  sort(tmp, tmp+n);
  for (int j=0; j<n; j++)
   if (j != 0 && tmp[j].first == tmp[j-1].first)
    rank[i][tmp[j].second] = rank[i][tmp[j-1].second];
   else
    rank[i][tmp[j].second] = j+1;
 }
 for (int i=0; i<n; i++)
 {
  ind[i] = tmp[i].second;
  pos[ind[i]] = i;
 }
 /*for (int i=0; i<n; i++)
  cout << ind[i] << " ";
 cout << "\n";*/
 for (int i=0; i+1<n; i++)
  rmq[0][i] = lcp(ind[i], ind[i+1]);
 /*for (int i=0; i+1<n; i++)
  cout << rmq[0][i] << " ";
 cout << "\n";*/
 int m = n - 1;
 for (int i=1; i<LG; i++)
  for (int j=0; j+(1<<i)<=m; j++)
   rmq[i][j] = min(rmq[i-1][j], rmq[i-1][j + (1 << (i-1))]);
  int c0 = 0;
 for (auto c : t)
  if (c == t[0])
   c0++;
 int c1 = (int)t.size() - c0;
 int ans = 0;
 for (int len = 1; len<n; len++)
 {
  int rem = n - len * c0;
  if (rem % c1 != 0)
   continue;
  int prv = -1;
  int len2 = rem / c1;
  int now = 0;
  bool ok = true;
  for (auto c : t)
   if (c == t[0])
   {
    if (now != 0 && query(pos[0], pos[now]) < len)
    {
     ok = false;
     break;
    }
    now += len;
   }
   else
   {
    if (prv != -1 && query(pos[prv], pos[now]) < len2)
    {
     ok = false;
     break;
    }
    if (prv == -1)
     prv = now;
    now += len2;
   }
  if (len == len2 && query(pos[0], pos[prv]) >= len)
   ok = false;
  if (ok)
   ans++;
 }
 cout << ans << "\n";
  return 0;
}