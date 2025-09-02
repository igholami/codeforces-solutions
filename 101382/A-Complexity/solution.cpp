//In the Name of God
//Ya Ali
 #include<bits/stdc++.h>
 #define int long long
 #define pb push_back
 #define err(A) cout<<#A<<" = "<<(A)<<endl
 using namespace std;
 const int maxn=100100;
 int n,X;
vector<int> v;
vector<pair<int,int> > u;
 int mn[maxn];
int dp[maxn];
 int lg(int x)
{
  int ret=0;
  while(x>1)
    {
      x/=2;
      ret++;
    }
  return ret;
}
 void bt(int i,int x,int p)
{
  if(p>X)
    return;
  if(x>mn[p])
    return;
  mn[p]=min(max(x,1ll),mn[p]);
  if(i>=v.size())
    return;
  bt(i+1,x,p);
  bt(i,x+1,p*v[i]);
}
 int32_t main()
{
  freopen("complexity.in","r",stdin);
  freopen("complexity.out","w",stdout);
  memset(mn,15,sizeof mn);
  memset(dp,15,sizeof dp);
    ios::sync_with_stdio(0);cin.tie(0);
   cin>>n>>X;
    while(n)
    {
      v.pb(n);
      //cout<<n<<endl;
      n=lg(n);
    }
   bt(0,0,1);
   for(int i=1;i<=X;i++)
    if(mn[i]<100)
      u.pb({i,mn[i]});
   dp[0]=0;
  for(int i=1;i<=X;i++)
    for(auto t:u)
      if(t.first<=i)
 dp[i]=min(dp[i],dp[i-t.first]+t.second);
   cout<<dp[X]<<endl;
    return 0;
}