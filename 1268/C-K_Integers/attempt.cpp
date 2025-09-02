#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
 ll fen[N];
ll ans[N];
ll ans2[N];
int a[N], pos[N];
 void add(int p, int v = 1)
{
 for (p++; p < N; p+= p & -p)
  fen[p]+=v;
}
int get(int p, int res = 0)
{
 for (; p; p -= p & -p)
  res += fen[p];
 return res;
}
 int main()
{
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> a[i];
  a[i]--;
  pos[a[i]] = i;
 }
  for (int i=0; i<n; i++)
 {
  int x = get(pos[i]);
  ans[i] = i - x;
  ans2[i] = min(i - x, x);
  add(pos[i]);
 }
  for (int i=0; i+1<n; i++)
  ans[i+1] += ans[i];
 memset(fen, 0, sizeof fen);
 int mn = pos[0];
 int mx = pos[0];
 for (int i=0; i<n; i++)
  add(pos[i], ans2[i]);
 for (int i=1; i<n; i++)
 {
  add(pos[i], -ans2[i]);
  mn = min(mn, pos[i]);
  mx = max(mx, pos[i]);
  ans[i] += get(mx+1) - get(mn); 
 }
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
    return 0;
}