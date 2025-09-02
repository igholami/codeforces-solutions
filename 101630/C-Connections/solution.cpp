//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define pb push_back
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 const int maxn=100100;
 int n,m;
 int a[maxn],b[maxn];
vector<int> g[maxn],h[maxn];
 bool vis[maxn];
bool use[maxn];
 void dfs(int v)
{
  vis[v]=true;
  for(int e:g[v])
    if(!vis[b[e]])
      {
 use[e]=true;
 dfs(b[e]);
      }
}
 void sfd(int v)
{
  vis[v]=false;
  for(int e:h[v])
    if(vis[a[e]])
      {
 use[e]=true;
 sfd(a[e]);
      }
}
 void reset()
{
  for(int i=0;i<m;i++)
    use[i]=false;
  for(int i=1;i<=n;i++)
    {
      g[i].resize(0);
      h[i].resize(0);
    }  
}
 void solve()
{
  cin>>n>>m;
   for(int i=0;i<m;i++)
    {
      cin>>a[i]>>b[i];
      g[a[i]].pb(i);
      h[b[i]].pb(i);
    }
   dfs(1);
  sfd(1);
   int k=m-n-n;
   for(int i=0;i<m;i++)
    if(!use[i] and k)
      {
 k--;
 cout<<a[i]<<" "<<b[i]<<endl;
      }
   reset();
}
 int main()
{
  ios::sync_with_stdio(0);cin.tie(0);
   int T;
  cin>>T;
  while(T--)
    solve();
    return 0;
}