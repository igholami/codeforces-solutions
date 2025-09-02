#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 7;
 int fen[N], a[N], pre[N], suf[N];
map<int, int> mp;
 void add(int p)
{
    for (p++; p < N; p += p & -p)
        fen[p]++;
}
 int get(int p)
{
    int ans = 0;
    for ( ; p; p -= p & -p)
        ans += fen[p];
    return ans;
}
 int main()
{
    ios::sync_with_stdio(false), cin.tie(0);
     int n;
    cin >> n;
     for (int i=0; i<n; i++)
        cin >> a[i];
     for (int i=0; i<n; i++)
        pre[i] = ++mp[a[i]];
    mp.clear();
    for (int i=n-1; i>=0; i--)
        suf[i] = ++mp[a[i]];
     ll ans = 0;
    for (int i=n-1; i>=0; i--)
    {
        ans += get(pre[i]);
        add(suf[i]);
    }
    cout << ans << "\n";
}