//sobskdrbhvk
#include <bits/stdc++.h>
 using namespace std;
 int main() {
 int n, k;
 cin >> n >> k;
 int cnt[k];
 for (int i = 0; i < k; i++)
  cin >> cnt[i];
 int lo = 0, hi = n + 1;
 while (hi - lo > 1) {
  int mid = (lo + hi) >> 1;
  int s = 0;
  for (int i = 0; i < k; i++)
   s += cnt[i] / mid;
  if (s >= n)
   lo = mid;
  else
   hi = mid;
 }
 cout << lo << endl;
 int rem = n;
 for (int i = 0; i < k && rem; i++)
  for (int j = cnt[i] / lo; j > 0 && rem; j--)
   cout << i + 1 << '\n', rem--;
 return 0;
}