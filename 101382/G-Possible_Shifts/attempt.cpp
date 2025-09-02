#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e2 + 7;
#define sz(v) ((int)v.size())
 vector<int> A, B, C;
int l[N], r[N];
char c[N];
int par[N];
int root(int v)
{
    return par[v] == -1 ? v : par[v] = root(par[v]);
}
void merge(int v, int u)
{
    v = root(v);
    u = root(u);
    if (v == u)
        return;
    par[v] = u;
}
 void comp(vector<int> &a)
{
    sort(a.begin(), a.end());
    a.resize(unique(a.begin(), a.end()) - a.begin());
}
int get(int x, vector<int> &a)
{
    return lower_bound(a.begin(), a.end(), x) - a.begin();
}
 int main()
{
    ios::sync_with_stdio(false);
    memset(par, -1, sizeof par);
     freopen("shifts.in", "r", stdin);
    freopen("shifts.out", "w", stdout);
     int n, a, b;
    cin >> n >> a >> b;
    for (int i=0; i<n; i++)
    {
        cin >> l[i] >> c[i] >> r[i];
        A.push_back(--l[i]);
        B.push_back(--r[i]);
    }
    comp(A);
    comp(B);
    for (int i=0; i<n; i++)
    {
        l[i] = get(l[i], A);
        r[i] = get(r[i], B);
        if (c[i] == '=')
            merge(l[i], r[i] + sz(A));
    }
    for (int i=0; i<n; i++)
        if (c[i] == '!')
        {
            vector<int> aa, bb, cc, dd;
            for (int j=0; j<sz(A); j++)
                if (root(j) == root(l[i]))
                    aa.push_back(A[j]);
            for (int j=0; j<sz(B); j++)
                if (root(j + sz(A)) == root(r[i] + sz(A)))
                    bb.push_back(B[j]);
            for (int j=0; j<sz(A); j++)
                if (root(j) == root(r[i] + sz(A)))
                    cc.push_back(A[j]);
            for (int j=0; j<sz(B); j++)
                if (root(j + sz(A)) == root(l[j]))
                    dd.push_back(B[j]);
                for (auto x : cc)
                for (int y : aa)
                    for (int z=0; z<sz(B); z++)
                    {
                        int pos = B[z] - (x - y);
                        int p = get(pos, B);
                        if (p < (int)B.size() && B[p] == pos && root(p + sz(A)) == root(z + sz(A)) && B[z] - x >= 0)
                            C.push_back(B[z] - x);
                    }
            for (auto x : bb)
                for (int y : dd)
                    for (int z=0; z<sz(A); z++)
                    {
                        int pos = A[z] - (x - y);
                        int p = get(pos, A);
                        if (p < (int)A.size() && A[p] == pos && root(p) == root(z) && x - A[z] >= 0)
                            C.push_back(x - A[z]);
                    }
             for (auto x : aa)
                for (auto y : bb)
                    if (y - x >= 0)
                        C.push_back(y - x);
        }
    comp(C);
    cout << b - a + 1 - sz(C) << "\n";
    return 0;
}