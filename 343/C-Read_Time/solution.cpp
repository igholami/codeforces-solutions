#include <iostream>
 using namespace std;
 typedef long long ll;
 const int N=1e5+10;
ll p[N], h[N];
ll n, m;
  bool valid(ll x)
{
    ll pp=0, hp=0;
    for (pp = 0, hp = 0; hp < n && pp < m; hp++)
    {
        ll head=h[hp];
        ll r=x;
        if (head - p[pp] > r)
            break;
        if (head > p[pp])
            r=max(r - 2 * (head - p[pp]), (r - (head - p[pp]))/2 );
        while (pp < m && head > p[pp])
            pp++;
        while (pp < m && p[pp] - head <= r)
            pp++;
    }
     return (pp==m);
 }
  int main ()
{
    cin >> n >> m;
    for (int i=0; i<n; i++)
        cin >> h[i];
    for (int i=0; i<m; i++)
        cin >> p[i];
     ll l=-1, r=2*1e10+100;
    while (r - l > 1)
    {
        ll mid = (l + r) / 2;
        if (valid(mid))
            r=mid;
        else
            l=mid;
    }
    cout << r;
}