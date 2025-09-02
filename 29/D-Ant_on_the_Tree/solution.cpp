#include <iostream>
#include <vector>
#include <queue>
 using namespace std;
 typedef long long ll;
 const int N=310;
 vector <int> e[N];
int par[N];
vector <int> Edge[N];
bool mark[N];
vector <int> leafs;
vector <int> leafs2;
vector <int> ans;
int leaf;
 void DFS(int v)
{
    bool flag=0;
    mark[v]=1;
    for (int i=0; i<e[v].size(); i++)
        if (!mark[e[v][i]])
        {
            par[e[v][i]]=v;
            flag=1;
            DFS(e[v][i]);
        }
    if (!flag)
        leaf++;
}
 void dfs2(int v)
{
    bool flag=0;
    mark[v]=1;
    ans.push_back(v);
    for (int i=0; i<Edge[v].size(); i++)
        if (!mark[Edge[v][i]])
        {
            flag=1;
            dfs2(Edge[v][i]);
            ans.push_back(v);
        }
    if (!flag)
        leafs2.push_back(v);
}
    int main()
{
    ios::sync_with_stdio();
    int n;
    cin >> n;
    for (int i=1; i<n; i++)
    {
        int a, b;
        cin >> a >> b;
        --a, --b;
        e[a].push_back(b);
        e[b].push_back(a);
    }
     par[0]=-1;
    DFS(0);
     for (int i=0; i<leaf; i++)
    {
        int v;
        cin >> v;
        --v;
        leafs.push_back(v);
        while (par[v]!=-1)
        {
            Edge[par[v]].push_back(v);
            v=par[v];
        }
    }
     fill (mark, mark+N, 0);
    dfs2(0);
      for (int i=0; i<leaf; i++)
        if (leafs2[i] != leafs[i])
        {
            cout << -1;
            return 0;
        }
    for (int i=0; i<ans.size(); i++)
        cout << ans[i]+1 << " ";
 }