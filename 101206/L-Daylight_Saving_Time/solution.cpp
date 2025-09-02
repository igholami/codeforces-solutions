//Let Our Voices Echo
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double ld;
typedef complex<ld> point;
const int MAX=2e5+9,MOD=1e9+7;
typedef pair<int,pair<pair<int,int>,pair<int,int> > > pii;
int main()
{
 int t;
 scanf("%d",&t);
 for (int _=0;_<t;_++)
 {
  cout<<"Case #"<<_+1<<": ";
  int y,mon,d,h,min,s;
  scanf("%d-%d-%d %d:%d:%d",&y,&mon,&d,&h,&min,&s);
  int cur=4;
  cur-=(y-2007);
  cur-=y/4-2007/4;
  if (y==2100) cur++;
  cur%=7;
  if (cur<=0) cur+=7;
  int l=cur,r=cur+7;
  pii x1={3,{{r,2},{0,0}}};
  pii x2={3,{{r,3},{0,0}}};
  pii x3={11,{{l,1},{0,0}}};
  pii x4={11,{{l,2},{0,0}}};
  pii x5={mon,{{d,h},{min,s}}};
  if (x1<=x5 && x5<x2)
   cout<<"Neither\n";
  else
  if (x2<=x5 && x5<x3)
   cout<<"PDT\n";
  else
  if (x3<=x5 && x5<x4)
   cout<<"Both\n";
  else
   cout<<"PST\n";
 }
 return 0;
}