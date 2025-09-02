#include<bits/stdc++.h>
 using namespace std;
 typedef long long ll;
typedef pair<int, int> pii;
 const int N = 2e4 + 1000;
 vector<int> G[N];
int s[N], t[N], eN;
 int te[N], tN, ptr[N], inq[N];
 void topol(int u){
 for (int &x = ptr[u]; x < G[u].size(); x++){ 
  int e = G[u][x], v = t[e];
  if (!inq[e]){
   inq[e] = true;
   topol(v);
   te[tN++] = e;
  }
 }
}
 int main(){
 ios::sync_with_stdio(0);
 cin.tie(0); cout.tie(0);
  int n; cin >> n;
 for (int i = 0; i < n; i++)
  for (int j = 0; j < n; j++) if (i != j){
   s[eN] = i; t[eN] = j;
   G[i].push_back(eN);
   eN++;
  }
  topol(n - 1);
 reverse(te, te + tN);
  cout << n << " " << n << " 0\n";
 int u = n - 1, tp = n - 1;
  for (int i = 0; i < tN - 1; i++){ int e = te[i], v = t[e];
  cout << v + 1 << " " << v + 1 << " " << u + 1 << "\n";
  u = v;
 }
 cout << "0 " << tp + 1 << " " << u + 1 << "\n";
}