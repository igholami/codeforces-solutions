#include<bits/stdc++.h>
 #define SZ(x) ((int(x.size())))
 typedef long long ll;
typedef long double ld;
 using namespace std;
 const int maxn = 60, maxk = 10;
ll dp[maxn][maxk], ans;
string s;
bool flg = 1;
int a[maxn];
 int main()
{
    cin >> s;
    for (int i = 0; i < s.length(); i++)
        a[i] = s[i] - '0';
    for (int i = 0; i < 10; i++)
        dp[s.length() - 1][i] = 1;
    for (int i = s.length() - 2; i >= 0; i--)
    {
        for (int j = 0; j < 10; j++)
        {
            if ((a[i + 1] + j) & 1)
                dp[i][j] = dp[i + 1][(a[i + 1] + j) / 2] + dp[i + 1][(a[i + 1] + j + 1) / 2];
            else
                dp[i][j] = dp[i + 1][(a[i + 1] + j) / 2];
        }
    }
    for (int i = 0; i < 10; i++)
        ans += dp[0][i];
    for (int i = 1; i < s.length(); i++)
    {
        if ((a[i - 1] + a[i]) / 2 != a[i] && (a[i - 1] + a[i] + 1) / 2 != a[i])
        {
            flg = 0;
            break;
        }
    }
    if (flg)
        ans--;
    cout << ans;
 return 0;
}