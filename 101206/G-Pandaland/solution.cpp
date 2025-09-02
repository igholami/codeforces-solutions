//Let Our Voices Echo
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double ld;
typedef complex<ld> point;
const int MAX=8e3+9,MOD=1e9+7;
int t,n,w[MAX],v[MAX],u[MAX],ans;
struct st
{
 int to,w,id;
};
vector<st> g[MAX];
void adde(int x,int y,int w,int ind)
{
 g[x].push_back({y,w,ind});
 g[y].push_back({x,w,ind});
}
map<pair<int,int>,int> mp;
int id(int x,int y)
{
 if (mp.count({x,y})) return mp[{x,y}];
 return mp[{x,y}]=n++;
}
int d[MAX];
void dij(int v,int u,int w,int ind)
{
 priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;
 for (int i=0;i<n;i++) d[i]=1e9;
 while(q.size()) q.pop();
 d[v]=0;
 q.push({d[v],v});
 while (q.size())
 {
  int v=q.top().second,dd=q.top().first;
  q.pop();
  if (dd!=d[v]) continue;
  if (d[v]+w>=ans) continue;
  for (auto e : g[v])
   if (e.id!=ind)
   {
    int u=e.to,ww=e.w;
    if (d[u]>d[v]+ww) 
    {
     d[u]=d[v]+ww;
     q.push({d[u],u});
    }
   }
 }
 ans=min(ans,d[u]+w);
}
int main()
{
 scanf("%d",&t);
 for (int _=1;_<=t;_++)
 {
  printf("Case #%d: ",_);
  mp.clear();
  for (int i=0;i<n;i++) g[i].clear();
  int m;
  scanf("%d",&m);
  n=0;
  for (int i=0;i<m;i++)
  {
   int x1,y1,x2,y2,ww;
   scanf("%d %d %d %d %d",&x1,&y1,&x2,&y2,&ww);
   v[i]=id(x1,y1),u[i]=id(x2,y2),w[i]=ww;
   adde(v[i],u[i],w[i],i);
  }
  ans=1e9;
  for (int i=0;i<m;i++) 
   dij(v[i],u[i],w[i],i);
  if (ans==1e9) printf("0\n");
  else printf("%d\n",ans);
 }
 return 0;
}