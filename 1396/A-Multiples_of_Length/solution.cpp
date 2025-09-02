#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e5 + 7;
ll a[N];
 int main() {
 int n;
 cin >> n;
 for (int i=0; i<n; i++)
  cin >> a[i];
 if (n == 1) {
  cout << "1 1\n0\n1 1\n0\n1 1\n" << -a[0] << "\n";
  return 0;
 }
 cout << 1 << " " << n - 1 << "\n";
 for (int i=0; i<n-1; i++)
 {
  cout << 1LL * (n - 1) * (a[i] % n) << " ";
  a[i] += 1LL * (n - 1) * (a[i] % n);
 }
 cout << "\n";
 cout << n << " " << n << "\n" << -a[n-1] << "\n";
 a[n-1] = 0;
 cout << 1 << " " << n << "\n";;
 for (int i=0; i<n; i++)
  cout << -a[i] << " ";
 cout << "\n";
}