#include <bits/stdc++.h>
using namespace std;
 const int N = 5e3 + 7;
const int INF = 1e9 + 7;
 int lcp[N][N], LCP[N][N], dp[N][N];
int mx1[N], mx2[N];
string s, t;
 int main()
{
    ios::sync_with_stdio(false);
     cin >> s >> t;
    int n = s.length(), m = t.length();
     for (int i=n-1; i>=0; i--)
        for (int j=n-1; j>=0; j--)
            if (s[i] == s[j])
            {
                lcp[i][j] = max(lcp[i][j], lcp[i+1][j+1] + 1);
                if (i != j)
                    mx1[i] = max(mx1[i], lcp[i][j]);
            }
      for (int i=m-1; i>=0; i--)
        for (int j=m-1; j>=0; j--)
            if (t[i] == t[j])
            {
                LCP[i][j] = max(LCP[i][j], LCP[i+1][j+1] + 1);
                if (i != j)
                    mx2[i] = max(mx2[i], LCP[i][j]);
            }
     int mn = INF;
    for (int i=n-1; i>=0; i--)
        for (int j=m-1; j>=0; j--)
            if (s[i] == t[j])
            {
                dp[i][j] = max(dp[i][j], dp[i+1][j+1] + 1);
                if (mx1[i] < dp[i][j] && mx2[j] < dp[i][j])
                    mn = min(mn, max(mx1[i], mx2[j]) + 1);
            }
    cout << (mn == INF ? -1 : mn) << "\n";
    return 0;
}