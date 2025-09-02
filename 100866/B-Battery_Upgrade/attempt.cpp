#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
 int main()
{
    ll c, n, dc, dt;
    cin >> c >> n >> dc >> dt;
    ld lg = log(100.0 /  (100.0 - dt));
    ll l = -1, r = n;
    while (r - l > 1)
    {
        ll mid = (l + r) / 2;
        ld res = log(c + (n - mid) * dc) + lg * mid;
        ld res2 = log(c + (n - mid - 1) * dc) + lg * (mid + 1);
        if (res > res2)
            r = mid;
        else
            l = mid;
    }
    ll mx = 100000;
    ll best = r;
    for (ll i=max(0ll, r - mx); i<=min(n, r + mx); i++)
    {
        ld res = log(c + (n - best) * dc) + lg * best;
        ld res2 = log(c + (n - i) * dc) + lg * i;
        if (res2 >= res)
            best = i;
    }
    cout << n - best << " " << best << "\n";
}