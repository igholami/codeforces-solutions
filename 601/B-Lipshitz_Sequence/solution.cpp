#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
int a[N];
stack<pair<int, ll> > st;
 int main()
{
 ios::sync_with_stdio(false);
 int n, q;
 cin >> n >> q;
 for (int i=0; i<n; i++)
  cin >> a[i];
 for (int i=0; i+1<n; i++)
  a[i] = abs(a[i+1] - a[i]);
 while (q--)
 {
  int l, r;
  cin >> l >> r;
  l--;
  ll ans = 0;
  ll sum = 0;
  for (int i=l; i+1<r; i++)
  {
   ll val = 1;
   while (!st.empty() && st.top().first <= a[i])
   {
    val += st.top().second;
    sum -= st.top().first * st.top().second;
    st.pop();
   }
   sum += val * a[i];
   ans += sum;
   st.push(make_pair(a[i], val));
  }
  while (!st.empty())
   st.pop();
  cout << ans << "\n";
 }
 return 0;
}