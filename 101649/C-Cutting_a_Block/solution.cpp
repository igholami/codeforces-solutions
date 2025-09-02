//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define ld long double
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 int x,y,z,n;
 int main()
{
  freopen("cutting.in","r",stdin);
  freopen("cutting.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>x>>y>>z>>n;
   cout<<setprecision(8)<<fixed;
   ld xx=(ld)x/n;
   ld cx=0;
    for(int i=0;i<n;i++)
    {
      cout<<cx<<" "<<0<<" "<<0<<" "<<cx+xx<<" "<<y<<" "<<z<<"\n";
      cx+=xx;
    }
    return 0;
}