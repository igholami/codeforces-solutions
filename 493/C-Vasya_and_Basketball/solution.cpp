#include <iostream>
#include <cmath>
#include <algorithm>
#include <cstring>
 using namespace std;
 typedef long long ll;
  const int N = 5 * 1e5 + 100;
 ll a[N], b[N];
pair<ll, ll> t[N];
 int main()
{
    int n;
    cin >> n;
     for (int i=1; i<=n; i++)
    {
        cin >> t[i].first;
        t[i].second = 0;
    }
     int m;
    cin >> m;
     for (int i=1; i<=m; i++)
    {
        cin >> t[i+n].first;
        t[i+n].second = 1;
    }
     int l = n+m;
     sort(t+1, t+l+1);
     for (int i=1; i<=l; i++)
    {
        a[i] = a[i-1] + (t[i].second == 0);
        b[i] = b[i-1] + (t[i].second == 1);
    }
      ll ans=-1e17;
    ll ansa=0;
    ll ansb=0;
     for (int i=0; i<=l; i++)
    if (i == l || t[i].first != t[i+1].first)
    {
        ll A = a[i] * 2 + (n - a[i]) * 3;
        ll B = b[i] * 2 + (m - b[i]) * 3;
        if (A - B > ans || (ans == A - B && A > ansa))
        {
            ans = A - B;
            ansa = A;
            ansb = B;
        }
    }
     cout << ansa << ":" << ansb;
   }