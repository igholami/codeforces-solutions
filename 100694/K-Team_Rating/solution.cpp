#include <iostream>
#include <iomanip>
#include <cmath>
#include <set>
#include <queue>
#include <cstring>
#include <algorithm>
 using namespace std;
 typedef long long ll;
typedef long double ld;
 #define mp make_pair
 const ll N = 2e6;
const ll M = 20;
const ll SQRT = 350;
const ll INF = 1e16;
const ll MOD = 1e9+7;
 ll base = 1e13;
ll n,a[N],b[N];
 ll f(ll x,ll i)
{
 ll y = base-x;
 return (x*a[i]+y*b[i])-(x*a[i+1]+y*b[i+1]);
}
 ll f1(ll y,ll i)
{
 ll x = base-y;
 return (x*a[i]+y*b[i])-(x*a[i+1]+y*b[i+1]);
}
 int main()
{
 ios_base::sync_with_stdio(0);
 cin.tie(0);
  cin >> n;
 for (int i = 0; i<n; i++)
 {
  cin >> a[i] >> b[i];
  if (a[i]<b[i])
   swap(a[i],b[i]);
 }
 ll x = 0 , y = 0;
 for (int i = 0; i+1<n; i++)
 {
  if (a[i]<a[i+1] && b[i]<b[i+1])
  {
   cout << "NO" << endl;
   return 0;
  }
  if (a[i]>=a[i+1] && b[i]>=b[i+1])
   continue;
  if (a[i]==a[i+1])
  {
   x = base;
   continue;
  }
  if (b[i]==b[i+1])
  {
   y = base;
   continue;
  }
  if (a[i]>a[i+1])
  {
   ll lo = 0;
   ll hi = base;
   while (hi-lo>1)
   {
    ll mid = (lo+hi)/2;
    if (f(mid,i)>=0)
     hi = mid;
    else
     lo = mid;
   }
   x = max(x,hi);
  }
  else
  {
   ll lo = 0;
   ll hi = base;
   while (hi-lo>1)
   {
    ll mid = (lo+hi)/2;
    if (f1(mid,i)>=0)
     hi = mid;
    else
     lo = mid;
   }
   y = max(y,hi);
  }
 // cout << x << ' ' << y << endl;
 }
// cout << x << y << endl;
 if (x+y<=base)
  cout << "YES";
 else
  cout << "NO";
 cout << endl;
  return 0;
}