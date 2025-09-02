//Let Our Voices Echo
#include<bits/stdc++.h>
using namespace std;
typedef pair<int, int> pii;
const int MAX=1010,MAXQ = 3e5 + 10;
const int inc[4][2]={{0,1},{1,0},{0,-1},{-1,0}};
int f[MAX*MAX],n,Q,par[MAX][MAX],X1[MAXQ],Y1[MAXQ],X2[MAXQ],Y2[MAXQ],ans[MAXQ];
vector<pii> locs[MAX];
bool active[MAX][MAX];
int root(int x){return f[x]<0?x:f[x]=root(f[x]);}
void merge(int x,int y)
{ 
 if ((x=root(x))==(y=root(y))) return ;
 f[x]=y;
}
int getsum(int x1,int y1,int x2,int y2){return par[x1][y1]+par[x2][y2]-par[x1][y2]-par[x2][y1];}
int main() 
{
 ios_base::sync_with_stdio(false),cin.tie(0),cout.tie(0);
 memset(f,-1,sizeof f);
 cin>>n;
 for (int i=0;i<n;i++) 
  for (int j=0;j<n;j++) 
  {
   char ch;
   cin>>ch;
   par[i+1][j+1]=par[i+1][j]+par[i][j+1]-par[i][j]+(ch=='#');
  }
 cin>>Q;
 for (int i=0;i<Q;i++) cin>>X1[i]>>Y1[i]>>X2[i]>>Y2[i],X1[i]--,Y1[i]--,X2[i]--,Y2[i]--;
 for (int i=0;i<n;i++) 
  for (int j=0;j<n;j++) 
  {
   if (getsum(i,j,i+1,j+1)) continue;
   int lo=0,hi=min({i,j,n-1-i,n-1-j})+1;
   while (hi-lo>1) 
   {
    int mid=lo+hi>>1;
    if (getsum(i-mid,j-mid,i+mid+1,j+mid+1)==0)
     lo=mid;
    else 
     hi=mid;
   }
   locs[lo].push_back({i,j});
  }
 memset(ans,-1,sizeof ans);
 for (int i=n/2+3;i>=0;i--) 
 {
  for (pii p:locs[i]) 
  {
   active[p.first][p.second]=true;
   for (int j=0;j<4;j++) 
   {
    pii pn(p.first+inc[j][0],p.second+inc[j][1]);
    if (0<=pn.first && pn.first<n && 0<=pn.second && pn.second<n && active[pn.first][pn.second]) 
     merge(n*p.first+p.second,n*pn.first+pn.second);
   }
  }
  for (int j=0;j<Q;j++) 
   if (ans[j]==-1 && root(n*X1[j]+Y1[j])==root(n*X2[j]+Y2[j])) 
    ans[j]=i;
 }
 for (int i=0;i<Q;i++) 
  if (ans[i]==-1) 
   cout<<0<<'\n';
  else
   cout<<2*ans[i]+1<<'\n';
}