#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e4 + 7;
 int o[3][3], a[3][3], xr[3][3];
int res[N];
 int read(string s, int i, int j) {
 cout << s << " " << i+1 << " " << j+1 << "\n";
 fflush(stdout);
 int x;
 cin >> x;
 return x;
}
 void solve() {
 int n, m;
 cin >> n >> m; 
 for (int i=0; i<3; i++)
  for (int j=0; j<i; j++) {
   a[j][i] = read("and", i, j);
   o[j][i] = read("or", i, j);
   xr[j][i] = a[j][i] ^ o[j][i];
  }
 int three = a[0][1] & a[1][2];
 int two = (a[0][1] ^ three) | (a[1][2] ^ three) | (a[0][2] ^ three);
 int three_xor = (o[0][1] | o[1][2]) ^ two;
 res[0] = three_xor ^ xr[1][2];
 res[1] = three_xor ^ xr[0][2];
 res[2] = three_xor ^ xr[0][1];
 for (int i=3; i<n; i++)
 {
  int a = read("and", 0, i);
  int o = read("or", 0, i);
  res[i] = a ^ o ^ res[0];
 }
 sort(res, res+n);
 cout << "finish " << res[m-1] << "\n";
 fflush(stdout);
}
 int main() {
 int CNT = 1;
 if (!CNT)
  cin >> CNT;
 while(CNT--) {
  solve();
 }
}