#include <iostream>
#include <algorithm>
#include <vector>
 using namespace std;
 typedef long long int ll;
 const int N=1e5+10;
const ll inf=1e15;
ll a[N];
 ll solve(ll l, ll r)
{
    if (r-l<2)
        return inf;
     ll d=min(solve(l, (l+r)/2), solve((l+r)/2, r));
     ll mid=(l+r)/2;
      vector<pair<ll, ll> > v;
    for (ll i=max(l, mid-d); i<min(r, mid+d); i++)
        v.push_back(make_pair(a[i], i));
     sort(v.begin(), v.end());
      for (ll i=0; i<v.size(); i++)
        for (ll j=i+1; j<min(i+8, ll(v.size())); j++)
            d=min(d, (v[i].second-v[j].second)*(v[i].second-v[j].second) + (v[i].first-v[j].first)*(v[i].first-v[j].first) );
     return d;
 }
 int main ()
{
    int n;
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i];
    for (int i=1; i<n; i++)
        a[i]+=a[i-1];
    cout << solve(0, n);
}