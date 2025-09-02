#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1000 + 7;
 bool ok = true;
vector<int> adj[N];
int num[N], ans[N];
 int gcd(int a, int b)
{
    return b == 0 ? a : gcd(b, a % b);
}
 void dfs(int v)
{
    num[v] = max(num[v], 0);
    for (auto u : adj[v])
    {
        dfs(u);
        num[v] = gcd(num[v], num[u]);
    }
}
 void DFS(int v)
{
    for (auto u : adj[v])
    {
        num[u] /= ans[v];
        if (num[u] == 1)
            ok = false;
        if (ans[u] != -1)
            continue;
        for (int i=2; i*i<=num[u]; i++)
            if (num[u] % i == 0)
            {
                ans[u] = ans[v] * i;   
                break;
            }
        if (ans[u] == -1)
            ans[u] = ans[v] * num[u];
        DFS(u);
    }
}
 int main()
{
    ios::sync_with_stdio(false);
     freopen("divisibility-tree.in", "r", stdin);
    freopen("divisibility-tree.out", "w", stdout);
     int n;
    cin >> n;
    for (int i=0; i<n; i++)
    {
        int p;
        cin >> p >> num[i];
        ans[i] = num[i];
        p--;
        if (p >= 0)
            adj[p].push_back(i);
    }
    if (n == 1)
    {
        cout << num[0] << "\n";
        return 0;
    }
    ok = true;
    dfs(0);
    ans[0] = 1;
    DFS(0);
    for (int i=0; i<n; i++)
        if (!ok)
            cout << "-1 ";
        else
            cout << ans[i] << " ";
    cout << "\n";
    return 0;
}