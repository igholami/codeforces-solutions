#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 50 + 7;
 bool mark[N][N];
int n;
 bool valid(int r, int c) {
 return r >= 0 && c >= 0 && r < 10 && c < 10 && !mark[r][c];
}
 int main() {
 ios::sync_with_stdio(false);
  cin >> n;
 bool ok = true;
 for (int i=0; i<n; i++)
 {
  int d, l, r, c;
  cin >> d >> l >> r >> c;
  r--, c--;
  for (int j=0; j<l; j++)
  {
   if (!valid(r, c))
    ok = false;
   else 
    mark[r][c] = true;
   r += d == 1;
   c += d == 0;
  }
 }
 cout << (ok ? "Y" : "N") << "\n";
    return 0;
}