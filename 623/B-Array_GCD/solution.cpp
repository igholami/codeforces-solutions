// ^__^
 #include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 const int N = 1e6 + 7;
 ll a[N];
vector<ll> p;
ll ps[N];
ll mn[N];
bool ok[N];
 void get(ll num)
{
 for (ll i=2; i*i<=num; i++)
  if (num % i == 0)
  {
   p.push_back(i);
   while(num % i == 0)
    num /= i;
  }
 if (num != 1)
  p.push_back(num);
}
 int main()
{
 ios::sync_with_stdio(false);
  ll n, x, y;
 cin >> n >> y >> x;
 for (int i=0; i<n; i++)
  cin >> a[i];
  get(a[0]);
 get(a[0]-1);
 get(a[0]+1);
 get(a[n-1]);
 get(a[n-1]-1);
 get(a[n-1]+1);
  sort(p.begin(), p.end());
 p.resize(unique(p.begin(), p.end()) - p.begin());
  ll ans = 1e18 + 7;
  for (ll i=0; i<p.size(); i++)
 {
  ll last = n;
  mn[n] = n * y;
  ok[n] = true;
  for (ll j=n-1; j>=0; j--)
  {
   ps[j] = ps[j+1];
   ok[j] = ok[j+1];
   if (a[j] % p[i] != 0)
   {
    if ((a[j]-1) % p[i] == 0 || (a[j]+1) % p[i] == 0)
     ps[j] += x;
    else
     ok[j] = false;
   }
   if (!ok[j])
    break;
   last = j;
   mn[j] = min(mn[j+1], ps[j] + y * j);
   ans = min(ans, ps[j] + y * j);
  }
  ll sum = 0;
  bool flag = true;
  for (ll j=0; j<n; j++)
  {
   if (a[j] % p[i] != 0)
   {
    if ((a[j]-1) % p[i] == 0 || (a[j]+1) % p[i] == 0)
     sum += x;
    else
     flag = false;
   }
   if (!flag)
    break;
   ans = min(ans, mn[max(j+1, last)] - (j+1) * y + sum);
  }
 }
 cout << ans << "\n";
 return 0;
}