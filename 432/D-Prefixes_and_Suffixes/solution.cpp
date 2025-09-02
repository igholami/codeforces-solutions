#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
 int f[N];
int sum[N];
string s;
vector<pair<int, int> > ans;
int main()
{
    ios::sync_with_stdio(false);
     cin >> s;
    int n = s.length();
     for (int i=1; i<n; i++)
    {
        int state = f[i];
        while (state && s[state] != s[i])
            state = f[state];
        if (s[state] == s[i])
            state++;
        f[i+1] = state;
    }
    for(int i=n; i>0; i--)
    {
        sum[i]++;
        sum[f[i]]+= sum[i];
    }
    int state = n;
    while (state)
    {
        ans.push_back({state, sum[state]});
        state = f[state];
    }
    reverse(ans.begin(), ans.end());
    cout << ans.size() << "\n";
    for (auto u : ans)
        cout << u.first << " " << u.second << "\n";
    return 0;
}