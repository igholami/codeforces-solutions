#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 1e6 + 7;
 vector<pair<int, int> > s, t;
 int main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
     int n;
    cin >> n;
     for (int i=0; i<n; i++)
    {
        int x, c;
        cin >> x >> c;
        if (x < 0)
            s.push_back(make_pair(-x, c));
        else
            t.push_back(make_pair(x, c));
    }
     sort(s.begin(), s.end());
    sort(t.begin(), t.end());
     int m = min(s.size(), t.size());
     ll ans = 0;
     for (int i=0; i<min(int(s.size()), m + 1); i++)
        ans += s[i].second;
    for (int i=0; i<min(int(t.size()), m + 1); i++)
        ans += t[i].second;
     cout << ans << "\n";
     return 0;
}