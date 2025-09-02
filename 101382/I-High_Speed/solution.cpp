//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define pb push_back
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 const int maxn=1024;
 int n;
 int p[maxn];
int pos[maxn];
 vector<int> g[maxn],h[maxn];
 int N;
vector<pair<int,int> > E;
 void add(int v,int u)
{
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
      add(h[x][i],p[g[x][i]]);
      if(i+1<ln)
 add(h[x][i],h[x][i+1]);
    }
}
 void handle(int x)
{
  for(int y=x-1;y;y-=y&-y)
    for(int i=0;i<g[y].size();i++)
      if(g[y][i]>pos[x])
 {
   add(x,h[y][i]);
   break;
 }
}
 int main()
{
  freopen("speed.in","r",stdin);
  freopen("speed.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
   long double x,y;
    cin>>x>>y;
   cout<<setprecision(12)<<fixed<<x+y+sqrt(2*x*y);
    return 0;
}