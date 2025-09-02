#include <bits/stdc++.h>
 using namespace std;
 typedef long long ll;
 const ll MOD = 1e9 + 7;
const int N = 1e5 + 7;
 pair<ll, ll> a[N];
ll x[N];
ll conv[N];
ll its[N];
ll num[N];
 ll val[4 * N];
ll sum[4 * N];
 void build(int v, int l, int r)
{
    if (r - l > 1)
    {
        build(2 * v, l, (l + r) / 2);
        build(2 * v + 1, (l + r) / 2, r);
        val[v] = val[2 * v] + val[2 * v + 1];
        sum[v] = sum[2 * v] + sum[2 * v + 1];
    }
    else
    {
        val[v] = num[l];
        sum[v] = x[l];
    }
}
 void fetch(bool p, ll ind, ll prev, ll now, ll v, ll l, ll r)
{
    if (p)
    {
        val[v] -= prev;
        val[v] += now;
    }
    else
    {
        sum[v] -= prev;
        sum[v] += now;
    }
    if (r - l <= 1)
        return;
    if (ind < (l + r) / 2)
        fetch(p, ind, prev, now, 2 * v, l, (l + r) / 2);
    else
        fetch(p, ind, prev, now, 2 * v + 1, (l + r) / 2, r);
}
 ll get(bool p, ll lb, ll ub, ll v, ll l, ll r)
{
    if (lb <= l && ub >= r)
        return p ? val[v] : sum[v];
    if (lb >= r || ub <= l)
        return 0;
    return get(p, lb, ub, 2 * v, l, (l + r) / 2) + get(p, lb, ub, 2 * v + 1, (l + r) / 2, r);
}
 int main()
{
    ios::sync_with_stdio();
     int n;
    cin >> n;
     for (int i=0; i<n; i++)
    {
        cin >> a[i].first;
        a[i].second = i;
    }
     sort(a, a+n);
     for (int i=0; i<n; i++)
    {
        x[i] = a[i].first;
        //cout << x[i] << " ";
        conv[a[i].second] = i;
        its[i] = a[i].second;
    }
     for (int i=0; i<n; i++)
        num[i] = x[i] * (i) + (-x[i]) * (n - i - 1);
     /*for (int i=0; i<n; i++)
        cout << num[i] << " ";
    cout << "\n";*/
     build(1, 0, n);
     //cout << val[1] << "\n";
     int m;
    cin >> m;
     for (int q=0; q<m; q++)
    {
        int t;
        cin >> t;
        if (t == 1)
        {
            int ind, d;
            cin >> ind >> d;
            ind--;
            ind = conv[ind];
            ll pos = x[ind];
            ll utc = num[ind];
            ll ff = its[ind];
             int cs = ind;
            if (d > 0)
            {
                for (int i=ind+1; i < n && pos + d > x[i]; i++)
                {
                    ll nx = x[i];
                    ll nnum = num[i] - 2 * x[i];
                     fetch(1, i-1, num[i-1], nnum, 1, 0, n);
                    fetch(0, i-1, x[i-1], nx, 1, 0, n);
                     x[i-1] = nx;
                    num[i-1] = nnum;
                    conv[its[i]] = i - 1;
                    its[i-1] = its[i];
                    cs = i;
                }
            }
            else
            {
                for (int i=ind-1; i >= 0 && pos + d < x[i]; i--)
                {
                    ll nx = x[i];
                    ll nnum = num[i] + 2 * x[i];
                     fetch(1, i+1, num[i+1], nnum, 1, 0, n);
                    fetch(0, i+1, x[i+1], nx, 1, 0, n);
                     x[i+1] = nx;
                    num[i+1] = nnum;
                    conv[its[i]] = i + 1;
                    its[i+1] = its[i];
                    cs = i;
                }
            }
             ll nx = pos + d;
            ll nnum = nx * cs + (-nx) * (n - cs - 1);
             fetch(1, cs, num[cs], nnum, 1, 0, n);
            fetch(0, cs, x[cs], nx, 1, 0, n);
             x[cs] = nx;
            num[cs] = nnum;
            conv[ff] = cs;
            its[cs] = ff;
        }
        else
        {
            ll l, r;
            cin >> l >> r;
            int Left = lower_bound(x, x+n, l) - x;
            int Right = upper_bound(x, x+n, r) - x;
             //cout << Left << " " << Right << " ";
            ll out = get(1, Left, Right, 1, 0, n);
            //cout << out << " ";
            ll cnt = get(0, Left , Right, 1, 0, n);
            out -= (Left) * cnt;
            out += (n - Right) * cnt;
            cout << out << "\n";
        }
    }
 }