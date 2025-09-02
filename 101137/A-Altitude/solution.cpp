#include<bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int N = 1e5 + 100;
 int a[N], n;
vector<pii> V;
 int main(){
 ios::sync_with_stdio(0);
 cin.tie(0); cout.tie(0);
  cin >> n;
 for (int i = 0; i < n; i++){
  cin >> a[i];
  V.push_back( pii(a[i], i) );
  V.push_back( pii(a[i], n + i) );
  V.push_back( pii(a[i], 2 * n + i) );
 }
  sort(V.begin(), V.end());
  int l = 0, mn = 1e9, a1, a2, a3;
 set<int> av;
  for (int i = 0; i < V.size(); i++){
  while(V[i].first > V[l].first)
   av.insert(V[l++].second);
   int p = V[i].second;
  set<int>::iterator a = av.lower_bound(p), b = av.upper_bound(p);
  if (b != av.end() && a != av.begin()){
   a--;
   int len = *b - *a;
   if (len < mn){
    mn = len;
    a1 = *a % n;
    a2 = p % n;
    a3 = *b % n;
   }
  }
 }
  cout << a1 + 1 << " " << a2 + 1 << " " << a3 + 1 << endl;
}