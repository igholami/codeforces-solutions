//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define pb push_back
#define pii pair<int,int>
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 const int maxn=100100;
const int mxlg=18;
 int n,f;
 unordered_set<int> G[maxn];
vector<int> g[maxn];
 int lvl[maxn];
int st[maxn],ft[maxn],T;
 int a[maxn],b[maxn],c[maxn],N;
 int d[maxn][mxlg];
 void yes()
{
  cout<<"Yes"<<endl;
  exit(0);
}
 void no()
{
  cout<<"No"<<endl;
  exit(0);
}
 int fen[maxn];
void add(int l,int r,int x)
{
  l++,r++;
    for(;l<maxn;l+=l&-l)
    fen[l]+=x;
  for(;r<maxn;r+=r&-r)
    fen[r]-=x;
}
int get(int x)
{
  x++;
    int ret=0;
  for(;x;x-=x&-x)
    ret+=fen[x];
  return ret;
}
 int nex(int x)
{
  int me=get(st[x]);
  for(int i=mxlg;i--;)
    if(get(st[d[x][i]])==me)
      x=d[x][i];
  return d[x][0];
}
 bool isin(int v,int u)
{
  return st[v]<=st[u] and ft[u]<=ft[v];
}
 bool check(int i,int v)
{
  return isin(c[i],v) and (isin(v,a[i]) or isin(v,b[i]));
}
 void dfs(int v)
{
  st[v]=T++;
   for(int i=1;i<mxlg;i++)
    d[v][i]=d[d[v][i-1]][i-1];
  for(int u:g[v])
    if(u!=d[v][0])
      {
 lvl[u]=lvl[v]+1;
 d[u][0]=v;
 dfs(u);
      }
   ft[v]=T;
}
 int dad(int v,int h)
{
  for(int i=mxlg;i--;)
    if(lvl[d[v][i]]>=h)
      v=d[v][i];
  return v;
}
 int lca(int v,int u)
{
  v=dad(v,lvl[u]);
  u=dad(u,lvl[v]);
  if(v==u)
    return v;
  for(int i=mxlg;i--;)
    if(d[v][i]!=d[u][i])
      v=d[v][i],u=d[u][i];
  return d[v][0];
}
 int len(int v,int u)
{
  return lvl[v]+lvl[u]-2*lvl[lca(v,u)];
}
 void seek(int i,int C=-1)
{
  if(C>0)
    G[a[i]].insert(i),
    G[b[i]].insert(i),
    G[c[i]].insert(i);
  else
    G[a[i]].erase(i),
    G[b[i]].erase(i),
    G[c[i]].erase(i);
  add(st[a[i]]+1,ft[a[i]],C);
  add(st[b[i]]+1,ft[b[i]],C);
  add(st[c[i]]+1,ft[c[i]],C);
}
 void add_path(int v,int u)
{
  int D=lca(v,u);
  a[N]=v,b[N]=u,c[N]=D;
   unordered_set<int> q;
    for(int x=v;lvl[x]>=lvl[D];x=nex(x))
    {
      for(int i:G[x])
 if(!check(N,b[i]))
   no();
 else if(!check(N,a[i]))
   no();
 else
   q.insert(i);
      if(!x)
 break;
    }
  for(int x=u;lvl[x]>=lvl[D];x=nex(x))
    {
      for(int i:G[x])
 if(!check(N,b[i]))
   no();
 else if(!check(N,a[i]))
   no();
 else
   q.insert(i);
      if(!x)
 break;
    }
    for(int i:q)
    seek(i,-1);
   seek(N,+1);
    ++N;
}
 int main()
{
  ios::sync_with_stdio(0);cin.tie(0);
   cin>>n>>f;
   for(int i=0;i<n-1;i++)
    {
      int v,u;
      cin>>v>>u;
      v--,u--;
      g[v].push_back(u);
      g[u].push_back(v);
    }
   dfs(0);
   vector<pair<pii,pii>> e;
   for(int i=0;i<f;i++)
    {
      int x,y;
      cin>>x>>y;
      x--,y--;
      if(x>y)
 swap(x,y);
      e.pb({{len(x,y),-lvl[lca(x,y)]},{x,y}});
    }
   sort(e.begin(),e.end());
  e.resize(unique(e.begin(),e.end())-e.begin());
    for(auto E:e)
    add_path(E.second.first,E.second.second);
   yes();
    return 0;
}