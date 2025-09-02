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
 int ask(int x) {
 cout << x << "\n";
 cout.flush();
 int res;
 cin >> res;
 if (res == 0) {
  cout << "! " << x << "\n";
  exit(0);
 }
 return res;
}
 int main() {
 ios::sync_with_stdio(false);
  int n;
 cin >> n;
 int v = 1;
 int l = 1 << (n-1);
 int r = (1 << n) - 1;
 int al = ask(l);
 int ar = ask(r);
 for (int i=1; i<n; i++) {
  if (al == ar) {
   cout << "! " << v << "\n";
   return 0;
  }
  else if (al > ar) {
   v = v * 2 + 1;
   l = v << (n - 1 - i);
   al = ask(l);
  } else {
   v = v * 2;
   r = ((v + 1) << (n - 1 - i)) - 1;
   ar = ask(r);
  }
 }
   return 0;
}