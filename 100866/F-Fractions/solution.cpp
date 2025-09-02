//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define int long long
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 int x,y;
 void check(int p,int q)
{
  if(p*y/q==x)
    {
      cout<<p<<" "<<q<<endl;
      exit(0);
    }
}
 int32_t main()
{
  ios::sync_with_stdio(0);cin.tie(0);
   string s;
  cin>>s;
   x=0;
  y=1;
    for(int i=2;i<s.size();i++)
    {
      x=x*10+s[i]-'0';
      y=y*10;
    }
   for(int q=2;;q++)
    {
      int p=x*q/y;
      check(p,q);
      check(p+1,q);
    }
    return 0;
}