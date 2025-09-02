#include <iostream>
#include <algorithm>
 using namespace std;
 typedef long long ll;
 const int M=2 * 1e4 + 10;
const int N=1e3 + 10;
const int MOD=1e9 + 7;
 int dp[N][M];
int a[N];
 int el(int x)
{
    return x+1e4;
}
 int main()
{
    int n;
    cin >> n;
    for (int i=1; i<=n; i++)
        cin >> a[i];
     for (int i=1; i<=n; i++)
    {
        for (int j=-1e4; j<=1e4; j++)
        {
            if (j-a[i]>=-1e4)
                dp[i][el(j-a[i])] = (dp[i][el(j-a[i])] + dp[i-1][el(j)]) % MOD;
            if (j+a[i]<=1e4)
                dp[i][el(j+a[i])] = (dp[i][el(j+a[i])] + dp[i-1][el(j)]) % MOD;
        }
        dp[i][el(a[i])]++;
        dp[i][el(a[i])] %= MOD;
        dp[i][el(-a[i])]++;
        dp[i][el(-a[i])] %= MOD;
    }
     ll ans=0;
     for (int i=1; i<=n; i++)
        ans = (ans + dp[i][el(0)]) % MOD;
     cout << ans;
 }