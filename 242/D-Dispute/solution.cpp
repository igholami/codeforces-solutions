#include <iostream>
#include <vector>
#include <queue>
 using namespace std;
 typedef long long ll;
 const int N=1e5+10;
 vector <int> Edge[N];
vector<int> ans;
int init[N], goal[N];
queue<int> q;
   int main()
{
    ios::sync_with_stdio();
    int n, m;
    cin >> n >> m;
    for (int i=0; i<m; i++)
    {
        int a, b;
        cin >> a >> b;
        --a, --b;
        Edge[a].push_back(b);
        Edge[b].push_back(a);
    }
     for (int i=0; i<n; i++)
        cin >> goal[i];
     for (int i=0; i<n; i++)
        if (goal[i]==init[i])
            q.push(i);
      while (!q.empty())
    {
        int v=q.front();
        ans.push_back(v);
        q.pop();
        init[v]++;
        for (int i=0; i<Edge[v].size(); i++)
        {
            int u=Edge[v][i];
            init[u]++;
            if (init[u]==goal[u])
                q.push(u);
        }
    }
     cout << ans.size() << endl;
    for (int i=0; i<ans.size(); i++)
        cout << ans[i]+1 << " ";
}