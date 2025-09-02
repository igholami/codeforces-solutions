//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 int n;
int cnt;
 bool check(int x)
{
  while(x>n)
    x/=10;
  cnt+=x==n;
}
 int main()
{
  freopen("fraction.in","r",stdin);
  freopen("fraction.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
   long long b,q;
    cin>>n>>b>>q;
   int tot=50000000;
   for(int i=tot;i--;)
    {
      check(b);
      b=b*q;
      while(b>tot)
 b/=10;
    }
   cout<<setprecision(12)<<fixed<<cnt*1.0/tot<<endl;
    return 0;
}