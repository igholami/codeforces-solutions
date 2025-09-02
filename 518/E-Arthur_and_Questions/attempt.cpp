#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <vector>
 using namespace std;
 typedef long long ll;
 const int N = 1e5+100;
const ll INF = 1e18;
 ll a[N];
bool flag[N];
int n, k;
  ll valid(ll Min)
{
 for (int i=0; i<n; i++)
  if (flag[i])
   a[i] = Min;
   ll sum = 0;
 for (int i=0; i<k; i++)
  sum += a[i];
  for (int i=k; i<n; i++)
 {
   ll sum2 = sum - a[i-k] + a[i];
  if (sum >= sum2)
  {
   if (flag[i])
    a[i] += sum - sum2 + 1;
   else
   {
    return INF;
   }
  }
  sum = sum2;
 }
  ll ans = 0;
  for (int i=0; i<n; i++)
  ans += abs(a[i]);
  return ans;
 }
 int main()
{
 ios :: sync_with_stdio(false);
  cin >> n >> k;
  for (int i=0; i<n; i++)
 {
  string s;
  cin >> s;
   if (s[0] == '?')
  {
   flag[i] = 1;
   continue;
  }
   ll t = 0;
   if (s[0] == '-')
  { 
   for (int i=1; i<s.length(); i++)
    t *= 10, t += s[i]-'0';
   t *= -1;
  }
  else
   for (int i=0; i<s.length(); i++)
    t *= 10, t += s[i]-'0'; 
  a[i] = t;
 }
  ll L = -1e12, R = 1e12;
  while (R - L > 1)
 {
  ll mid = (R + L) / 2;
  ll ans1 = valid(mid);
  ll ans2 = valid(mid+1);
   if (ans1 >= ans2)
   L = mid;
  else
   R = mid;
 }
  ll ans = valid(R);
  if (ans == INF)
  cout << "Incorrect sequence";
 else
  for (int i=0; i<n; i++)
   cout << a[i] << " ";
  return 0;
}