//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define triple pair<int,pair<int,int> >
 #define X first
#define Y second.first
#define Z second.second
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 int xy,xz,yz;
 triple tri(int a,int b,int c)
{
  return {a,{b,c}};
}
  int main()
{
  ios::sync_with_stdio(0);cin.tie(0);
   int XY,XZ,YZ;
  cin>>XY>>XZ>>YZ;
  int A=min(min(XY,XZ),YZ);
   set<triple > ans;
     for(int x=1;x<=100;x++)
    for(int y=1;y<=100;y++)
      for(int z=1;z<=100;z++)
 for(int a=0;a<A;a++)
   {
     xy=XY-a;
     xz=XZ-a;
     yz=YZ-a;
          if(x+y-1>xy or x*y<xy)
       continue;
     if(x+z-1>xz or x*z<xz)
       continue;
     if(y+z-1>yz or y*z<yz)
       continue;
      for(int i=1;i<=a;i++)
       ans.insert(tri(-i,-i,-i));
          for(int i=0;i<x;i++)
       ans.insert(tri(i,0,0));
     for(int i=0;i<y;i++)
       ans.insert(tri(0,i,0));
     for(int i=0;i<z;i++)
       ans.insert(tri(0,0,i));
      xy-=x+y-1;
     xz-=x+z-1;
     yz-=y+z-1;
        for(int i=1;i<x;i++)
       for(int j=1;j<y;j++)
  if(xy)
    xy--,ans.insert(tri(i,j,0));
     for(int i=1;i<x;i++)
       for(int j=1;j<z;j++)
  if(xz)
    xz--,ans.insert(tri(i,0,j));
     for(int i=1;i<y;i++)
       for(int j=1;j<z;j++)
  if(yz)
    yz--,ans.insert(tri(0,i,j));
      cout<<ans.size()<<endl;
     for(auto t:ans)
       cout<<t.X<<" "<<t.Y<<" "<<t.Z<<endl;
      return 0;
   }
   cout<<-1<<endl;
   return 0;
}