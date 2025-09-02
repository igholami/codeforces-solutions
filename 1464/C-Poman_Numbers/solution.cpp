#include <bits/stdc++.h>
using namespace std;
 typedef long long ll;
 const int N = 1e5 + 7;
const int LG = 61;
 int cnt[LG];
 int main() {
 ios::sync_with_stdio(false);
  ll n, k;
 cin >> n >> k;
 string s;
 cin >> s;
 k -= 1LL << (s[n-1]-'a');
 k += 1LL << (s[n-2]-'a');
 for (int i=0; i<n-2; i++)
  cnt[s[i] - 'a'] += 1;
  k = abs(k);
  for (int i=LG-1; i>=0; i--) {
  while (k >= (1LL << i) && cnt[i] > 0) {
   k -= 1LL << i;
   cnt[i]--;
  }
  if (cnt[i] & 1)
   k = (1LL << i) - k;
 }
 if (k == 0)
  cout << "Yes";
 else
  cout << "No";
 cout << "\n";
      return 0;
}