//Let Our Voices Echo
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double ld;
const int MAX=509;
int T,m,n,k;
int tt[MAX];
vector<pair<int,int> > ind[MAX];
int dp[MAX];
ll cst[MAX],knap[MAX*20];
int main()
{
 scanf("%d",&T);
 int hh=0;
 while(T--)
 {
  hh++;
  scanf("%d %d %d",&m,&n,&k);
  for(int i=1;i<=n;i++) dp[i]=1e5;
  for(int i=1;i<=n;i++)
  {
   int ty;
   scanf("%d",&ty);
   if(ty==1)
   {
    int c;
    scanf("%d",&c);
    dp[i]=min(dp[i],c);
   }
   scanf("%I64d",cst+i);
  }
  for(int i=1;i<=k;i++)
  {
   scanf("%d",tt+i);
   ind[i].clear();
   int h;
   scanf("%d",&h);
   while(h--)
   {
    int a,b;
    scanf("%d %d",&a,&b);
    ind[i].push_back({a,b});
   }
  }
  for(int rep=0;rep<=2*n;rep++)
   for(int i=1;i<=k;i++)
   {
    int cur=0;
    for(int j=0;j<ind[i].size();j++){
     pair<int,int> ch=ind[i][j];
     cur+=dp[ch.first]*ch.second;
     }
    dp[tt[i]]=min(dp[tt[i]],cur);
   }
  ll sl=0;
  for(int i=0;i<=m;i++)
  {
   knap[i]=0;
   for(int j=1;j<=n;j++)
    if(i>=dp[j])
     knap[i]=max(knap[i],knap[i-dp[j]]+cst[j]);
   sl=max(knap[i],sl);
  }
  cout<<"Case #"<<hh<<": "<<sl<<endl;
 }
}