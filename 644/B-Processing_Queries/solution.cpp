#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 2e5 + 7;
 deque<ll> q;
ll ans[N];
 int main()
{
 ios::sync_with_stdio(false);
  int n, b;
 cin >> n >> b;
  for (int i=0; i<n; i++)
 {
  ll x, t;
  cin >> x >> t;
  while (!q.empty() && q.front() <= x)
   q.pop_front();
  if (q.size() <= b)
  {
   ll st = x;
   if (!q.empty())
    st = max(st, q.back());
   ans[i] = st + t;
   q.push_back(st + t);
  }
  else
   ans[i] = -1;
 }
 for (int i=0; i<n; i++)
  cout << ans[i] << " ";
 cout << "\n";
 return 0;
}