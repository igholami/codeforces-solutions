//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define ld long double
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 const int maxn=32;
 int n,m;
ld s;
 ld v[maxn],h[maxn],f[maxn];
ld x[maxn],d[maxn];
ld F[maxn];
 int st=0;
 using namespace std;
 const ld EPS=1e-8;
 ld ask(ld d,int en)
{
  ld prv=0;
  ld cur=0;
  ld z=0;
    for(int i=st;i<=en;i++)
    {
      cur+=h[i];
            for(int j=0;j<m;j++)
 if(prv-EPS/2<=x[j] and x[j]+EPS<cur)
   {
     z+=f[i]*(::d[j]);
   }
       prv=cur;
    }
   return d*s/z;
}
 void run(ld t)
{
  ld prv=0;
  ld cur=0;
   F[st]+=t*f[st]*d[0];
    for(int i=st;i<n;i++)
    {
      cur+=h[i];
       for(int j=0;j<m;j++)
 if(prv-EPS/2<=x[j] and x[j]+EPS<cur)
   {
     h[i]-=t*f[i]*d[j]/s;
   }
      if(h[i]<EPS)
 h[i]=0;
            prv=cur;
    }
}
 void nextStep()
{
  while(h[st]<EPS and st<n)
    st++;
  if(st==n)
    return;
   ld T=1000;
  ld H=0;
    for(int i=st;i<n;i++)
    {
      H+=h[i];
       ld X=0;
      for(int j=0;j<m;j++)
 if(x[j]+EPS<H)
   X=max(X,x[j]);
            T=min(T,ask(H-X,i));
    }
   run(T);
}
 int main()
{
  ios::sync_with_stdio(0);cin.tie(0);
   cin>>n>>m>>s;
  m++;
    for(int i=0;i<n;i++)
    {
      cin>>v[i]>>f[i];
      h[i]=v[i]/s;
    }
   for(int i=1;i<m;i++)
    {
      cin>>x[i]>>d[i];
    }
  cin>>d[0];
   for(int i=0;i<m;i++)
    for(int j=m-1;j>0;j--)
      if(x[j]<x[j-1])
 {
   swap(x[j],x[j-1]);
   swap(d[j],d[j-1]);
 }
    while(st<n)
    nextStep();
    for(int i=0;i<n;i++)
    cout<<setprecision(5)<<fixed<<F[i]<<endl;
   return 0;
}