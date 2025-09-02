#include <bits/stdc++.h>
 using namespace std;
typedef long long ll;
const int N = 1e5 + 7;
 vector<ll> res;
 bool solve(ll a, ll b)
{
 if (a > b)
  return false;
 res.push_back(a);
 if (a == b)
  return true;
 bool x = solve(10 * a + 1, b);
 if (x)
  return true;
 bool y = solve(2 * a, b);
 if (y)
  return true;
 res.pop_back();
 return false;
}
 int main()
{
 ios::sync_with_stdio(false);
  ll a, b;
 cin >> a >> b;
 bool ans = solve(a, b);
 if (ans == false)
 {
  cout << "NO\n";
  return 0;
 }
 cout << "YES\n" << res.size() << "\n";
 for (auto a : res)
  cout << a << " ";
 cout << "\n";
 return 0;
}