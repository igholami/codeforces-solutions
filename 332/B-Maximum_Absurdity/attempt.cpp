#include <iostream>
 using namespace std;
 typedef long long ll;
 const int N = 1e6 + 13;
 ll dp1[N], dp2[N], a[N], sum[N];
ll pos1[N], pos2[N];
 int main()
{
     int n, k;
    cin >> n >> k;
     for (int i=0; i<n; i++)
        cin >> a[i];
     sum[0] = a[0];
    for (int i=1; i<n+k; i++)
    {
        sum[i] += sum[i-1] + a[i];
        if (i >= k)
            sum[i] -= a[i-k];
    }
     dp1[0] = sum[0];
    pos1[0] = 0;
    for (int i=1; i<n; i++)
        if (dp1[i-1] >= sum[i])
        {
            dp1[i] = dp1[i-1];
            pos1[i] = pos1[i-1];
        }
        else
        {
            dp1[i] = sum[i];
            pos1[i] = i-k+1;
        }
     dp2[n-1] = sum[n-1+k];
    pos2[n-1] = n;
    for (int i=n-2; i>=0; i--)
        if (dp2[i+1] >= sum[i+k])
        {
            dp2[i] = dp1[i+1];
            pos2[i] = pos2[i+1];
        }
        else
        {
            dp2[i] = sum[i+k];
            pos2[i] = i+1;
        }
      ll ans = 0;
    ll x, y;
    for (int i=0; i<n; i++)
        if (dp1[i] + dp2[i] > ans)
        {
            ans = dp1[i] + dp2[i];
            x = pos1[i];
            y = pos2[i];
        }
    cout << x+1 << " " << y+1 << "\n";
    return 0;
}