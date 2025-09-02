#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 7;
const int MOD = 1e9 + 7;
 int nxt[N];
int ind[N];
int q[N];
int pw[N];
 int main()
{
 ios::sync_with_stdio(false);
  pw[0] = 1;
 for (int i=1; i<N; i++)
  pw[i] = pw[i-1] * 2LL % MOD;
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
 {
  cin >> nxt[i];
  ind[--nxt[i]]++;
 }
 int h = 0, t = 0;
 for (int i=0; i<n; i++)
  if (ind[i] == 0)
   q[t++] = i;
 ll ans = 1;
 while (h < t)
 {
  ans = 2LL * ans % MOD;
  int v = q[h++];
  ind[nxt[v]]--;
  if (ind[nxt[v]] == 0)
   q[t++] = nxt[v];
 }
 for (int i=0; i<n; i++)
  if (ind[i] > 0)
  {
   int v = i;
   int cnt = 0;
   do
   {
    v = nxt[v];
    ind[v] = 0;
    cnt++;
   }while (v != i);
   ans = (pw[cnt] - 2 + MOD) % MOD * 1LL * ans % MOD;
  }
 cout << ans << "\n";
 return 0;
}