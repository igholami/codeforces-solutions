#include <iostream>
#include <algorithm>
#include <cmath>
#include <string>
#include <stack>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 const int N = 1100;
 stack<int> s;
stack<int> p;
ll a[N], x[N];
bool mark[N];
 int main()
{
 ios::sync_with_stdio();
  int n, m;
 cin >> n >> m;
  for (int i=0; i<n; i++)
  cin >> a[i];
  for (int i=0; i<m; i++)
 {
  cin >> x[i];
  --x[i];
 }
  int count = 0;
 for (int i=0; i<m; i++)
  if (!mark[x[i]])
  {
   p.push(x[i]);
   mark[x[i]] = 1 ;
  }
  while (!p.empty())
 {
  s.push(p.top());
  p.pop();
 }
  ll ans = 0;
  for (int i=0; i<m; i++)
 {
  int t;
  t = x[i];
   while (s.top() != t)
  {
   p.push(s.top());
   ans += a[s.top()];
   s.pop();
  }
   s.pop();
   while (!p.empty())
  {
   s.push(p.top());
   p.pop(); 
  }
   s.push(t);
 }
  cout << ans;
}