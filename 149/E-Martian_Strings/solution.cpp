#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
string s, t;
int nxt[N], l[N], r[N];
 void kmp(string &s, string &t, int* mx)
{
    int n = s.length();
    int m = t.length();
    int cur = 0;
    for (int i=2; i<=m; i++)
    {
        while (cur && t[cur] != t[i-1])
            cur = nxt[cur];
        if (t[cur] == t[i-1])
            cur++;
        nxt[i] = cur;
    }
    cur = 0;
    for (int i=0; i<n; i++)
    {
        while (cur && t[cur] != s[i])
            cur = nxt[cur];
        if (t[cur] == s[i])
            cur++;
        mx[i+1] = cur;
        if (cur == m)
            cur = nxt[cur];
    }
}
 int main()
{
    ios::sync_with_stdio(false);
    cin >> s;
    int n = s.length();
    int x;
    cin >> x;
    int ans = 0;
    while (x--)
    {
        cin >> t;
        kmp(s, t, l);
        reverse(s.begin(), s.end());
        reverse(t.begin(), t.end());
        kmp(s, t, r);
        int mx = 0;
        bool flag = false;
        for (int i=0; i<=n; i++)
        {
            mx = max(mx, l[i]);
            if (mx > 0 && r[n-i] > 0 && mx + r[n-i] >= t.length())
                flag = true;
        }
        if (flag && t.length() > 1)
            ans++;
        reverse(s.begin(), s.end());
    }
    cout << ans << "\n";
}