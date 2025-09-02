#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
 int x[N],y[N],z[N];
 double d[5002][5002];
 int main()
{
 int n;
 cin >> n;
 for(int i=1;i<=n;i++)
  cin >> x[i] >> y[i] >> z[i];
 for(int i=1;i<=n;i++)
  for(int j=i+1;j<=n;j++)
   d[i][j]=sqrt((x[i]-x[j])*(x[i]-x[j])+(y[i]-y[j])*(y[i]-y[j])+(z[i]-z[j])*(z[i]-z[j]));
 double ans=2e9;
 for(int i=2;i<=n;i++)
  for(int j=i+1;j<=n;j++)
   ans=min(ans,(d[1][i]+d[1][j]+d[i][j])/2); 
 cout<<fixed<<setprecision(6)<<ans;
 return 0;
}