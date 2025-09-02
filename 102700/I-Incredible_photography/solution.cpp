#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<long, long> pll;
 #define FF first
#define SS second
#define XX first
#define YY second
 const int N = 1e5 + 7;
const int LG = 20 + 1;
 int h[N];
int prv[N];
int nxt[N];
int st[N];
ll dp[N];
int ind[N];
 bool cmp(int x, int y) {
 return h[x] < h[y];
}
 int main() {
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> h[i];
  {
  int t = 0;
  for (int i=0; i<n; i++)
  {
   while (t > 0 && h[st[t-1]] < h[i])
    t--;
   prv[i] = -1;
   if (t > 0 && h[st[t-1]] == h[i]) {
    if (t > 1)
     prv[i] = st[t-2];
   }
   else {
    if (t > 0)
     prv[i] = st[t-1];
    st[t++] = i;
   }
  }
 }
 {
  int t = 0;
  for (int i=n-1; i>=0; i--)
  {
   while (t > 0 && h[st[t-1]] < h[i])
    t--;
   nxt[i] = n;
   if (t > 0 && h[st[t-1]] == h[i]) {
    if (t > 1)
     nxt[i] = st[t-2];
   }
   else {
    if (t > 0)
     nxt[i] = st[t-1];
    st[t++] = i;
   }
  }
 }
  for (int i=0; i<n; i++)
  ind[i] = i;
 sort(ind, ind+n, cmp);
  for (int ii=n-1; ii>=0; ii--)
 {
  int i = ind[ii];
  if (prv[i] != -1)
   dp[i] = max(dp[i], dp[prv[i]] + i - prv[i]);
  if (nxt[i] != n)
   dp[i] = max(dp[i], dp[nxt[i]] + nxt[i] - i);
 }
 for (int i=0; i<n; i++)
  cout << dp[i] << " ";
 cout << "\n";
   return 0;
}