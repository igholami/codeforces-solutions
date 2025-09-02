//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define pb push_back
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 const int maxn=1024*30;
 int n;
 int p[maxn];
int pos[maxn];
 bool vis[maxn];
 vector<int> g[maxn],h[maxn];
vector<int> G[maxn];
 int N;
vector<pair<int,int> > E;
 void add(int v,int u)
{
  G[v].pb(u);
  E.pb({v,u});
}
 void solve(int x)
{
  int ln=x&-x;
  for(int i=0;i<ln;i++)
    g[x].pb(pos[x-i]);
  sort(g[x].begin(),g[x].end());
  while(h[x].size()<ln)
    h[x].pb(++N);
  for(int i=0;i<ln;i++)
    {
      add(h[x][i],g[x][i]);
      if(i+1<ln)
 add(h[x][i],h[x][i+1]);
    }
}
 void handle(int x)
{
  for(int y=p[x]-1;y;y-=y&-y)
    for(int i=0;i<g[y].size();i++)
      if(g[y][i]>x)
 {
   add(x,h[y][i]);
   break;
 }
}
 void bad(int res=0)
{
  if(res)
    err(res);
  cout<<"\\: wrong answer :/"<<endl;
  assert(0);
  exit(0);
}
 void good()
{
  //cout<<"[ OK ]"<<endl;
  exit(0);
}
 void dfs(int v)
{
  vis[v]=true;
  for(int u:G[v])
    if(!vis[u])
      dfs(u);
}
 int main()
{
  //freopen("small-graph.in","r",stdin);
  //freopen("small-graph.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
   cin>>n;
   assert(n<=1000);
   set<int> s;
    for(int i=1;i<=n;i++)
    {
      cin>>p[i];
      pos[p[i]]=i;
      s.insert(p[i]);
       assert(1<=p[i] and p[i]<=n);
    }
   assert(s.size()==n);
    N=n;
  for(int i=1;i<=n;i++)
    solve(i);
   for(int i=1;i<=n;i++)
    handle(i);
   /*
   for(int j=1;j<=n;j++)
    for(int i=1;i<j;i++)
      if(p[i]>p[j])
 add(j,i);
  */  
   cout<<N<<" "<<E.size()<<endl;
   /*
  cout<<n<<endl;
  for(int i=1;i<=n;i++)
    cout<<p[i]<<" ";
  cout<<endl;
  */
    for(auto e:E)
    cout<<e.first<<" "<<e.second<<endl;
   assert(E.size()<=n*30);
  assert(N<=n*10);
   for(int i=1;i<=n;i++)
    {
      memset(vis,0,sizeof vis);
      dfs(i);
       for(int j=1;j<=n;j++)
 if(j<i)
   {
     if(vis[j])
       bad();
   }
 else if(j>i)
   {
     if(p[j]<p[i])
       {
  if(!vis[j])
    bad(1);
       }
     else
       {
  if(vis[j])
    bad();
       }
   }
    }
   good();
   return 0;
}