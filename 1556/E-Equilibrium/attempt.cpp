#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 2e5 + 7;
 ll fen[N];
 void add(ll p, ll val) {
 for (p++; p < N; p += p & -p) {
  fen[p] += val;
 }
}
 ll get(ll p, ll res = 0) {
 for (; p; p -= p & -p) {
  res += fen[p];
 }
 return res;
}
 ll a[N];
ll l[N], r[N], ind[N];
ll ans[N];
 bool cmp(ll x, ll y) {
 return l[x] > l[y];
}
 void solve() {
 int n, q;
 cin >> n >> q;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i<n; i++)
 {
  ll x; cin >> x; a[i] = x - a[i];
 }
 for (int i=0; i<q; i++) {
  cin >> l[i] >> r[i];
  ind[i] = i;
  l[i]--;
 }
 sort(ind, ind+q, cmp);
 vector<int> negs, poss;
 int p = 0;
 for (int i=n-1; i>=0; i--) {
  if (a[i] >= 0) {
   add(i, a[i]);
   if (a[i])
    poss.push_back(i);
   ll tmp = a[i];
   while (!negs.empty() && tmp > 0) {
    ll need = min(tmp, -a[negs.back()]);
    a[negs.back()] += need;
    tmp -= need;
    if (a[negs.back()] == 0)
     negs.pop_back();
   }
  } else {
   negs.push_back(i);
   ll tmp = -a[i];
   while (!poss.empty() && tmp > 0) {
    ll need = min(tmp, a[poss.back()]);
    a[poss.back()] -= need;
    add(poss.back(), -need);
    tmp -= need;
    if (a[poss.back()] == 0)
     poss.pop_back();
   }
  }
  while(p < q && l[ind[p]] == i) {
   if (!negs.empty() && negs.back() < r[ind[p]])
    ans[ind[p]] = -1;
   else
    ans[ind[p]] = get(r[ind[p]]) ;
   p++;
  }
 }
 for (int i=0; i<q; i++)
  cout << ans[i] << "\n";
}
 int main() {
 int CNT = 1;
 if (!CNT)
  cin >> CNT;
 while(CNT--) {
  solve();
 }
}