#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 19;
ll dp[1 << N][N];
ll r[N][N], a[N];
int main()
{
    int n, m, k;
    cin >> n >> m >> k;
    ll ans = 0;
    for (int i=0; i<n; i++)
    {
        cin >> a[i];
        dp[1 << i][i] = a[i];
        if (m == 1)
            ans = max(ans, dp[1 << i][i]);
    }
    for (int i=0; i<k; i++)
    {
        int u, v;
        ll x;
        cin >> u >> v >> x;
        u--, v--;
        r[u][v] = x;
    }
    for (int mask=1; mask < (1 << n); mask++)
    {
        if (__builtin_popcount(mask) <= 1)
            continue;
        for (int i=0; i<n; i++)
            if ((mask >> i) & 1)
            {
                for (int j=0; j<n; j++)
                    if (i != j && ((mask >> j) & 1))
                        dp[mask][i] = max(dp[mask][i], dp[mask - (1 << i)][j] + a[i] + r[j][i]);
                if (__builtin_popcount(mask) == m)
                    ans = max(ans, dp[mask][i]);
            }
    }
    cout << ans << "\n";
    return 0;
}