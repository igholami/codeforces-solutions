#include <bits/stdc++.h>
 using namespace std;
const int maxn=1e5+100;
typedef pair<int,int> pii;
#define X first
#define Y second
#define mp make_pair
vector<pii>adj[maxn];
queue<int>q;
bool mark[maxn];
int par[maxn],yal[maxn],d[maxn],ord[maxn];
int tim=0;
void bfs(int x){
    par[x]=-1;
    q.push(x);
    while(!q.empty()){
        int v=q.front();
        mark[v]=true;
        ord[v]=tim;
        tim++;
        q.pop();
        for(int i=0;i<adj[v].size();i++){
            int w=adj[v][i].X;
            int u=adj[v][i].Y;
            if(!mark[u]){
                mark[u]=true;
                d[u]=d[v]+1;
                par[u]=v;
                yal[u]=w;
                q.push(u);
            }
        }
    }
}
bool mark2[maxn];
int par2[maxn];
void dfs(int v){
    mark2[v]=true;
    for(int i=0;i<adj[v].size();i++){
        int u=adj[v][i].second;
        int w=adj[v][i].X;
        if(!w && !mark2[u]){
            par2[u]=v;
            dfs(u);
        }
    }
}
vector<int>path,ans;
int main(){
    int n,m;
    ios::sync_with_stdio(false),cin.tie(false);
    cin>>n>>m;
    for(int i=0;i<m;i++){
        int u,v,len;
        cin>>u>>v>>len;
        adj[u].push_back(mp(len,v));
        adj[v].push_back(mp(len,u));
    }
    for(int i=0;i<n;i++)
        sort(adj[i].begin(),adj[i].end());
    bfs(n-1);
    par2[n-1]=-1;
    dfs(n-1);
    if(mark2[0]==true){
        cout<<"0"<<endl;
        int root=0;
        while(root!=-1){
            path.push_back(root);
            root=par2[root];
        }
        cout<<path.size()<<endl;
        for(int i=0;i<path.size();i++)
            cout<<path[i]<<" ";
        return 0;
    }
    int root=0;
    while(root!=-1){
        path.push_back(root);
        root=par[root];
    }
    for(int i=path.size()-2;i>=0;--i)
        ans.push_back(yal[path[i]]);
    bool writen=false;
    for(int i=0;i<ans.size();i++){
        if(ans[i]){
            for(int j=i;j<ans.size();j++)
                cout<<ans[j];
            writen=true;
            break;
        }
    }
    if(!writen)
        cout<<"0";
    cout<<endl<<path.size()<<endl;
    for(int i=0;i<path.size();i++)
        cout<<path[i]<<" ";
    return 0;
}