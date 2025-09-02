#include <iostream>
#include <cmath>
#include <algorithm>
#include <deque>
 using namespace std;
 typedef long long ll;
 const int N = 15e4 * 2 + 100;
const int M = 310;
 ll dp[N];
ll n, m, d;
ll dp2[N];
ll sum;
 ll pos[M], t[M], b[M];
 deque<pair<ll, ll> > q;
 int main()
{
    cin >> n >> m >> d;
     for (ll i=1; i<=m; i++)
    {
        cin >> pos[i] >> b[i] >> t[i];
        pos[i]--;
        t[i]--;
        sum += b[i];
    }
     for (ll i=0; i<n; i++)
        dp[i] = abs(pos[1] - i);
     for (ll i=2; i<=m; i++)
    {
        ll len = min(n, (t[i] - t[i-1]) * d);
         //cout << len << "\n\n\n\n\n";
         q.clear();
         for (ll j=0; j<n + len; j++)
        {
         if (j < n)
         {
             while (!q.empty() && dp[j] < q.back().first)
                 q.pop_back();
              q.push_back(make_pair(dp[j], j));
            }
             while (!q.empty() && j - q.front().second > 2 * len)
                q.pop_front();
             dp2[j] = q.front().first;
           // cout << j << " : " << sum[j] << " " << q.size() << "\n";
        }
         for (ll j=0; j<n; j++)
            dp[j] = dp2[j + len] + abs(pos[i] - j);
    }
     /*if (d == 1232)
     for (int j=0; j<n; j++)
             cout << dp[j] << " ";*/
     ll ans = dp[0];
     for (ll i=0; i<n; i++)
        ans = min(ans, dp[i]);
     cout << -ans + sum << "\n";
}