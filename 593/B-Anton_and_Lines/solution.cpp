#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
const ll INF = 1e18 + 7;
vector<pair<ll, ll> > pos, neg;
int main()
{
 ios::sync_with_stdio(false);
 ll n, x1, x2;
 cin >> n;
 cin >> x1 >> x2;
 for (int i=0; i<n; i++)
 {
  ll k, b;
  cin >> k >> b;
  if (k >= 0)
   pos.push_back(make_pair(x1 * k + b, x2 * k + b));
  if (k <= 0)
   neg.push_back(make_pair(x2 * k + b, x1 * k + b));
 }
  sort(pos.begin(), pos.end());
 sort(neg.begin(), neg.end());
  bool flag = false;
  ll mx = -INF;
 for (int i=0; i<pos.size(); i++)
 {
  if (pos[i].second <= mx && pos[i].first < mx)
   flag = true;
  mx = max(mx, pos[i].second);
 }
  mx = -INF;
 for (int i=0; i<neg.size(); i++)
 {
  if (neg[i].second <= mx && neg[i].first < mx)
   flag = true;
  mx = max(mx, neg[i].second);
 }
  mx = -INF;
 int p = 0;
 for (int i=0; i<pos.size(); i++)
 {
  while (p < neg.size() && neg[p].first <= min(pos[i].first, pos[i].second - 1))
   mx = max(mx, neg[p++].second);
  if (mx > pos[i].first)
   flag = true;
 }
  mx = -INF;
 p = 0;
 for (int i=0; i<neg.size(); i++)
 {
  while (p < pos.size() && pos[p].first <= min(neg[i].first, neg[i].second - 1))
   mx = max(mx, pos[p++].second);
  if (mx > neg[i].first)
   flag = true;
 }
  if (flag)
  cout << "Yes\n";
 else
  cout << "No\n";
}