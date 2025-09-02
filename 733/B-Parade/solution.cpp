#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int l[N], r[N];
int main()
{
 ios::sync_with_stdio(false);
  int n; cin >> n;
 int L = 0, R = 0;
 for (int i=0; i<n; i++)
 {
  cin >> l[i] >> r[i];
  L += l[i];
  R += r[i];
 }
 int ans = abs(R - L), col = 0;
 for (int i=0; i<n; i++)
  if (abs((L - l[i] + r[i]) - (R - r[i] + l[i])) > ans)
   ans = abs((L - l[i] + r[i]) - (R - r[i] + l[i])), col = i+1;
 cout << col << "\n";
 return 0;
}