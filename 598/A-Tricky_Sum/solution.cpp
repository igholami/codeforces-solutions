#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 35;
ll p2[N];
int main()
{
 ios::sync_with_stdio(false);
  int t;
 cin >> t;
  p2[0] = 1;
 for (int i=1; i<N; i++)
  p2[i] = p2[i-1] * 2;
 while(t--)
 {
  ll n;
  cin >> n;
  ll all = (n) * (n+1) / 2;
  ll x = N-1;
  while (p2[x] > n)
   x--;
  ll bad = p2[x+1] - 1;
  cout << all - 2LL * bad << "\n";
 }
 return 0;
}