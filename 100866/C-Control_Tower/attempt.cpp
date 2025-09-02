//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define usi unsigned long long
#define int long long
#define ld long double
#define gg pair<int,int>
 #define x1 slkdjfs
#define x2 lskdjfs
#define y1 lkjfskd
#define y2 lkdsjfl
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 const int inf=1ll<<40;
const int maxn=512;
 int x1,x2,y1,y2;
 int n;
 int x[maxn],y[maxn],v[maxn],w[maxn];
 pair<gg,gg> bnd[maxn];
 ld ans=inf;
 ld dis(int i,int j,gg t)
{
  ld xi=x[i]+v[i]*t.first/(ld)t.second;
  ld yi=y[i]+w[i]*t.first/(ld)t.second;
   ld xj=x[j]+v[j]*t.first/(ld)t.second;
  ld yj=y[j]+w[j]*t.first/(ld)t.second;
   return sqrt((xi-xj)*(xi-xj)+(yi-yj)*(yi-yj));
}
 ld dis(int i,int j,ld t)
{
  ld xi=x[i]+v[i]*t;
  ld yi=y[i]+w[i]*t;
   ld xj=x[j]+v[j]*t;
  ld yj=y[j]+w[j]*t;
   return sqrt((xi-xj)*(xi-xj)+(yi-yj)*(yi-yj));
}
 gg max(gg A,gg B)
{
  if(A.first*B.second>=B.first*A.second)
    return A;
  return B;
}
 gg min(gg A,gg B)
{
  if(A.first*B.second<=B.first*A.second)
    return A;
  return B;
}
 ld solve(int i,int j)
{
  gg l=max(bnd[i].first,bnd[j].first),r=min(bnd[i].second,bnd[j].second);
   if(l.first*r.second>r.first*l.second)
    return inf;
   ld res=min(dis(i,j,l),dis(i,j,r));
   ld A=x[i]-x[j];
  ld B=v[i]-v[j];
  ld C=y[i]-y[j];
  ld D=w[i]-w[j];
   ld a=B*B+(usi)D*D;
  ld b=2*A*B+2*C*D;
  ld c=A*A+C*C;
   if(a)
    {
      ld g=(ld)-b/(2*a);
       if((ld)l.first/l.second<=g and g<=(ld)r.first/r.second)
 res=min(res,dis(i,j,g));
    }
    return res;
}
 pair<gg,gg> solve(int l,int r,int s,int v)
{
  if(l<=s and s<=r)
    {
      if(v>0)
 return {{0,1},{(r-s),v}};
      else if(v<0)
 return {{0,1},{-(l-s),-v}};
      else
 return {{0,1},{inf,1}};
    }
  else
    {
      if(s<l and v>0)
 return {{(l-s),v},{(r-s),v}};
      else if(s>r and v<0)
 return {{-(r-s),-v},{-(l-s),-v}};
      else
 return {{1,1},{0,1}};
    }
}
 pair<gg,gg> merge(pair<gg,gg> A,pair<gg,gg> B)
{
  return {max(A.first,B.first),min(A.second,B.second)};
}
 void solve(int i)
{
  bnd[i]=merge(solve(x1,x2,x[i],v[i]),solve(y1,y2,y[i],w[i]));
}
 int32_t main()
{
  ios::sync_with_stdio(0);cin.tie(0);
   cin>>x1>>y1>>x2>>y2;
  if(x1>x2)
    swap(x1,x2);
  if(y1>y2)
    swap(y1,y2);
    cin>>n;
   for(int i=0;i<n;i++)
    cin>>x[i]>>y[i]>>v[i]>>w[i];
   for(int i=0;i<n;i++)
    solve(i);    
    for(int i=n;i--;)
    for(int j=i;j--;)
      ans=min(ans,solve(i,j));
   if(ans<inf-1)
    cout<<setprecision(15)<<fixed<<ans<<endl;
  else
    cout<<"inf"<<endl;
    return 0;
}