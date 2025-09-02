#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e18 + 7;
const int N = 1e5 + 7;
 vector<pair<ll, ll> > v;
 int main()
{
    ll h, q;
    cin >> h >> q;
     ll lb = 1ll << (h-1);
    ll ub = 1ll << (h);
     int cnt = 0;
    for (int i=0; i<q; i++)
    {
        ll t, l, r;
        bool ans;
        cin >> t >> l >> r >> ans;
        while (t != h)
            l = 2 * l, r = 2 * r + 1, t++;
        r++;
        if (ans)
            lb = max(l, lb),
            ub = min(r, ub);
        else
            v.push_back(make_pair(l, r));
    }
     if (ub <= lb)
    {
        cout << "Game cheated!\n";
        return 0;
    }
     //cout << lb << " " << ub << "\n";
     sort(v.begin(), v.end());
    for (int i=0; i<v.size(); i++)
        if (v[i].first <= lb)
            lb = max(lb, v[i].second);
     for (int i=0; i<v.size(); i++)
        swap(v[i].first, v[i].second);
    sort(v.begin(), v.end());
    reverse(v.begin(), v.end());
     for (int i=0; i<v.size(); i++)
        if (v[i].first >= ub)
            ub = min(ub, v[i].second);
     if (ub <= lb)
    {
        cout << "Game cheated!\n";
        return 0;
    }
     if (ub - lb > 1)
    {
        cout << "Data not sufficient!\n";
        return 0;
    }
     cout << lb << "\n";
    return 0;
}