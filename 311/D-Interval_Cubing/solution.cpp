#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
const int SS = 4 * N;
const int C = 48;
const int MOD = 95542721;
 int seg[SS][C];
int lazy[SS];
int n, a[N];
 void merge(int v)
{
    for (int i=0; i<C; i++)
        seg[v][i] = (seg[2 * v][i] + seg[2 * v + 1][i]) % MOD;
}
 void update(int v, int val)
{
    rotate(seg[v], seg[v] + val, seg[v] + C);
    lazy[v] += val;
    lazy[v] %= C;
}
 void shift(int v)
{
    update(2 * v, lazy[v]);
    update(2 * v + 1, lazy[v]);
    lazy[v] = 0;
}
 void build(int s = 0, int e = n, int v = 1)
{
    if (e - s == 1)
    {
        seg[v][0] = a[s];
        for (int i=1; i<C; i++)
            seg[v][i] = 1LL * seg[v][i-1] * seg[v][i-1] % MOD * seg[v][i-1] % MOD;
        return;
    }
    int mid = (s + e) / 2;
    build(s, mid, 2 * v);
    build(mid, e, 2 * v + 1);
    merge(v);
}
 void p3(int l, int r, int s = 0, int e = n, int v = 1)
{
    if (l >= e || r <= s)
        return;
    if (l <= s && e <= r)
    {
        update(v, 1);
        return;
    }
    shift(v);
    int mid = (s + e) / 2;
    p3(l, r, s, mid, 2 * v);
    p3(l, r, mid, e, 2 * v + 1);
    merge(v);
}
 int get(int l, int r, int s = 0, int e = n, int v = 1)
{
    if (l >= e || r <= s)
        return 0 ;
    if (l <= s && e <= r)
        return seg[v][0];
    shift(v);
    int mid = (s + e) / 2;
    int res = 0;
    res += get(l, r, s, mid, 2 * v);
    res += get(l, r, mid, e, 2 * v + 1);
    res %= MOD;
    return res;
}
 int main()
{
    ios::sync_with_stdio(false);
    cin >> n;
    for (int i=0; i<n; i++)
    {
        cin >> a[i];
        a[i] %= MOD;
    }
    build();
    int q;
    cin >> q;
    while (q--)
    {
        int t, l, r;
        cin >> t >> l >> r;
        l--;
        if (t == 1)
            cout << get(l, r) << "\n";
        else 
            p3(l, r);
    }
    return 0;
}