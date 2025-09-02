#include <bits/stdc++.h>
using namespace std;
const int N = 1e2 + 5;
const int A = 26 + 1;
const int INF = 1e9 + 7;
 int dp[N][N][N];
int par[N][N][N];
int nxt[N][A];
int f[N];
string s, t, p, ans;
 int main()
{
    ios::sync_with_stdio(false);
     cin >> s >> t >> p;
     int n = s.length();
    int m = t.length();
    int x = p.length();
     f[1] = 0;
    for (int i=1; i<x; i++)
    {
        int state = f[i];
        while(state > 0 && p[state] != p[i])
            state = f[state];
        if (p[state] == p[i])
            state++;
        f[i+1] = state;
    }
     for (int i=0; i<=x; i++)
        for (int j=0; j<26; j++)
        {
            if (i < x && p[i] == j+'A')
                nxt[i][j] = i+1;
            else
                nxt[i][j] = nxt[f[i]][j];
        }
     dp[0][0][0] = 0;
    for (int i=0; i<=n; i++)
        for (int j=0; j<=m; j++)
            for (int k=0; k<x; k++)
            {
                if (i < n && dp[i+1][j][k] <= dp[i][j][k])
                {
                    dp[i+1][j][k] = dp[i][j][k];
                    par[i+1][j][k] = -1;
                }
                if (j < m && dp[i][j+1][k] <= dp[i][j][k])
                {
                    dp[i][j+1][k] = dp[i][j][k];
                    par[i][j+1][k] = -2;
                }
                if (i < n && j < m && s[i] == t[j] && dp[i+1][j+1][nxt[k][s[i]-'A']] <= dp[i][j][k] + 1)
                {
                    dp[i+1][j+1][nxt[k][s[i]-'A']] = dp[i][j][k] + 1;
                    par[i+1][j+1][nxt[k][s[i]-'A']] = k;
                }
            }
    int ind = 0;
    for (int i=0; i<x; i++)
        if (dp[n][m][i] > dp[n][m][ind])
            ind = i;
    if (dp[n][m][ind] == 0)
    {
        cout << "0\n";
        return 0;
    }
    int a = n, b = m;
    while (a > 0 || b > 0)
    {
        if (par[a][b][ind] == -1)
            a--;
        else if (par[a][b][ind] == -2)
            b--;
        else
        {
            ind = par[a][b][ind];
            a--, b--;
            ans.push_back(s[a]);
        }
    }
    reverse(ans.begin(), ans.end());
    cout << ans << "\n";
    return 0;
}