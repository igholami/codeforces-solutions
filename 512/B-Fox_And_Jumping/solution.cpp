#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <cstring>
#include <queue>
#include <map>
 using namespace std;
 typedef long long ll;
 const int N = 310;
 map<ll, ll> m;
map<ll, ll> :: iterator it;
ll l[N], c[N];
vector<pair<ll, ll> > v;
 ll gcd(ll a, ll b)
{
 if (a < b)
  swap(a, b);
 return b==0? a : gcd(b, a%b);
}
 int main()
{
 ios :: sync_with_stdio(false);
  int n;
 cin >> n;
  for (int i=0; i<n; i++)
  cin >> l[i];
  for (int i=0; i<n; i++)
  cin >> c[i];
  m[0] = 0;
  for (int i=0; i<n; i++)
 {
  for (it = m.begin(); it!=m.end(); it++)
   v.push_back(make_pair(gcd(it->first ,l[i]), it->second + c[i]));
   while (v.size())
  {
   pair<ll, ll> p = v.back();
   v.pop_back();
    it = m.find(p.first);
    if (it == m.end())
    m[p.first] = p.second;
   else
    it->second = min(it->second, p.second);
  }
 }
  if (m.find(1) != m.end())
  cout << m[1];
 else
  cout << -1;
   return 0;
}