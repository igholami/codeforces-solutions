//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 const int maxn=303;
 int n,m;
 struct rad
{
  string ss,rs;
   rad(string _s_)
  {
    ss=rs=_s_;
    reverse(rs.begin(),rs.end());
  }
    void rev()
  {
    ss.swap(rs);
  }
};
 rad* r[maxn];
rad* c[maxn];
 void flipH()
{
  for(int j=0;j<m;j++)
    c[j]->rev();
  reverse(r,r+n);
}
 void flipV()
{
  for(int i=0;i<n;i++)
    r[i]->rev();
  reverse(c,c+m);
}
 void rotate(int rep)
{
  if(rep<=0)
    return;
  {
    for(int i=0;i<maxn;i++)
      swap(r[i],c[i]);
    swap(n,m);
    flipV();
  }
  rotate(rep-1);
}
 int main()
{
  freopen("flip.in","r",stdin);
  freopen("flip.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
   cin>>n>>m;
   for(int i=0;i<n;i++)
    {
      string tmp;
      cin>>tmp;
      r[i]=new rad(tmp);
    }
    for(int j=0;j<m;j++)
    {
      string tmp="";
      for(int i=0;i<n;i++)
 tmp+=r[i]->ss[j];
      c[j]=new rad(tmp);
    }
   string s;
  cin>>s;
   for(int i=0;i<n;i++)
    {
      char t=s[i];
      if(t=='1')
 rotate(1),
   flipV();
      if(t=='2')
 rotate(1),
   flipH();
      if(t=='H')
 flipH();
      if(t=='V')
 flipV();
      if(t=='A')
 rotate(1);
      if(t=='B')
 rotate(2);
      if(t=='C')
 rotate(3);
      if(t=='X')
 rotate(3);
      if(t=='Y')
 rotate(2);
      if(t=='Z')
 rotate(1);
    }
    cout<<n<<" "<<m<<endl;
  for(int i=0;i<n;i++)
    cout<<r[i]->ss<<"\n";
    return 0;
}