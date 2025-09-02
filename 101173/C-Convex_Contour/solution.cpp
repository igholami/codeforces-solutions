//Let Our Voices Echo
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
const int MAX=2e5+9;
const double pi=acos(-1.0);
int n;
string s;
double ans;
double dist(double x,double y){return sqrt(x*x+y*y);}
double f(char s,int d)
{
 if(s=='S')
  return dist(d-0.5,1.0-sqrt(3)/2.0)+0.5;
 else
 {
  double t=dist(d,sqrt(3)/2.0-0.5);
  double res=sqrt(t*t-0.25);
  double a=acos(0.5/t);
  double b=atan2(sqrt(3)/2.0-0.5,d);
  res+=(pi/2-a-b)*0.5;
  return res;
 }
}
int main()
{
 cin>>n>>s,s='!'+s;
 ans=n-1;
 if(s[1]=='T') 
  ans+=1.5;
 if(s[1]=='S')
  ans+=2;
 if(s[1]=='C')
  ans+=pi/2;
 if(s[n]=='T')
  ans+=1.5;
 if(s[n]=='S')
  ans+=2;
 if(s[n]=='C')
  ans+=pi/2;
 int flag=1;
 for(int i=1;i<=n;i++)
  if(s[i]!='T')
   flag=0;
 if(flag)
  ans+=n-1;
 else
 {
  int l=1,r=n;
  while (s[l]=='T') l++;
  while (s[r]=='T') r--;
  ans+=r-l;
  if(l>1)
   ans+=f(s[l],l-1);
  if(r<n)
   ans+=f(s[r],n-r);
 }
 cout<<fixed<<setprecision(10)<<ans<<endl;
 return 0;
}