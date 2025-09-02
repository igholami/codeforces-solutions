#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define all(x) x.begin(), x.end()
 const int maxn = 1e6 + 10 + 2e5;
 set <int> s[maxn];
int cnt[maxn];
 void solve(){
 int n; cin >> n;
 vector <int> a(n);
 int cur = maxn - 1;
 for (int i = 0; i < n; i++){
  cin >> a[i];
  while (cur >= a[i]){
   cnt[cur] = i;
   cur--;
  }
  s[a[i]].insert(i);
 }
 while (cur >= 0){
  cnt[cur] = n;
  cur--;
 }
  ll ans = 0;
 for (int i = 0; i < maxn; i++) ans += cnt[i];
 cout << ans << "\n";
  int q; cin >> q;
 while (q--){
  int p, v; cin >> p >> v;
  if (p == 1){
   s[a[v]].erase(v);
   ans -= cnt[a[v]];
   cnt[a[v]] = (a[v] ? cnt[a[v]-1] : n);
   if (!s[a[v]].empty()) cnt[a[v]] = min(cnt[a[v]], *s[a[v]].begin());   
   ans += cnt[a[v]];
   a[v]++;
   s[a[v]].insert(v);
  }
  else{
   s[a[v]].erase(v);   
   a[v]--;
   ans -= cnt[a[v]];
   cnt[a[v]] = min(cnt[a[v]], v);
   ans += cnt[a[v]];
   s[a[v]].insert(v);
  }
  cout << ans << "\n"; 
 }
}
 int main(){
 ios_base::sync_with_stdio(0);
 cin.tie(0);
  solve();
  return 0;
}