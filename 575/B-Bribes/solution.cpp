#include <bits/stdc++.h>
 using namespace std;
const int maxn=1e5+100;
const int M=18;
typedef long long ll;
vector<int>adj[maxn],out[maxn];
int par[M][maxn],d[maxn];
void dfs(int v,int p){
    par[0][v]=p;
    for(int i=1;i<M;i++)
        par[i][v]=par[i-1][par[i-1][v]];
    for(int i=0;i<adj[v].size();i++){
        int u=adj[v][i];
        if(u!=p){
            d[u]=d[v]+1;
            dfs(u,v);
        }
    }
}
int get_par(int v,int x){
    for(int i=0;i<M;i++)
        if(x & (1<<i))
            v=par[i][v];
    return v;
}
int lca(int u,int v){
    if(d[u]>d[v])
        swap(u,v);
    v=get_par(v,d[v]-d[u]);
    if(u==v)return v;
    for(int i=M-1;i>=0;i--){
        if(par[i][v]!=par[i][u]){
            u=par[i][u];
            v=par[i][v];
        }
    }
    return par[0][v];
}
int val1[maxn],val2[maxn];
int sum1[maxn],sum2[maxn];
void DFS(int v,int p){
    sum1[v]+=val1[v];
    sum2[v]+=val2[v];
    for(int i=0;i<adj[v].size();i++){
        int u=adj[v][i];
        if(u!=p){
            DFS(u,v);
            sum1[v]+=sum1[u];
            sum2[v]+=sum2[u];
        }
    }
}
ll mod=1e9+7;
ll wop(ll a,ll b){
    if(!b)
        return 1;
    ll res=wop(a,b/2);
    res*=res,res%=mod;
    if(b & 1)
        res*=a,res%=mod;
    return res;
}
int main(){
    ios::sync_with_stdio(false),cin.tie(false);
    int n;
    cin>>n;
    for(int i=1;i<n;i++){
        int u,v,ty;
        cin>>u>>v>>ty;
        u--,v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
        if(ty)
            out[u].push_back(v);
    }
    dfs(0,0);
    int lst=0;
    int q;
    cin>>q;
    while(q--){
        int v;
        cin>>v;
        v--;
        int l=lca(lst,v);
        val1[lst]++;
        val1[l]--;
        val2[v]++;
        val2[l]--;
        lst=v;
    }
    DFS(0,0);
    ll ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<out[i].size();j++){
            int v=i,u=out[i][j];
            if(d[v]<d[u]){
                //cout<<"*"<<u+1<<" "<<v+1<<endl;
                ans+=wop(2,sum1[u]);
                ans--,ans+=mod;
                //cout<<sum1[u]<<endl;
            }
            else{
                //cout<<"*"<<u+1<<" "<<v+1<<endl;
                ans+=wop(2,sum2[v]);
                ans--,ans+=mod;
                //cout<<sum2[v]<<endl;
            }
        }
        ans%=mod;
    }
    cout<<ans<<endl;
    return 0;
}