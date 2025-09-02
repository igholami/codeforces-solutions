#include <iostream>
#include <cmath>
#include <cstring>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int N=1e5+1000;
 pair<ll , ll> a[N];
 int main()
{
    ll n, r, avg, minSum, sum=0;
    cin >> n >> r >> avg;
     minSum = avg * n;
     for (int i=0; i<n; i++)
    {
        cin >> a[i].second;
        cin >> a[i].first;
        sum += a[i].second;
    }
     sort(a, a+n);
     ll ans=0;
    for (int i=0; i<n && sum < minSum; i++)
    {
        ll need= min(minSum - sum, r - a[i].second);
        ans += need * a[i].first;
        a[i].second += need;
        sum += need;
    }
    cout << ans;
 }