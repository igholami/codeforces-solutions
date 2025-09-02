#include <bits/stdc++.h>
 #define F first
#define S second
  using namespace std;
typedef long long ll;
typedef long double ld ; 
  const int MAXN = 11 , MAXM = 3000 + 200; 
 ld dp[(1<<MAXN)][MAXM] , dp2[(1<<MAXN)] , dp3[(1<<MAXN)][MAXM]  ; 
 bool mark[MAXM][MAXM];
pair<ld, ld> ans[MAXM][MAXM];
 int par[(1<<MAXN)][22] ;
 ll t[MAXN] ; 
 int main()
{
 ios::sync_with_stdio(false);
  freopen("greater.in", "r", stdin);
 freopen("greater.out", "w", stdout);
 int d , b ; 
  while(cin >> d  >> b && d  && b){
  if (mark[b][d])
  {
   cout << ans[b][d].F << " " << ans[b][d].S << "\n";
   continue;
  }
  memset(dp, 0, sizeof dp); 
  memset(dp2, 0, sizeof dp2); 
  memset(dp3 , 0 , sizeof dp3) ; 
  t[0] = 1 ;
  for(int i = 1 ; i < d ;i ++ )
   t[i] = t[i-1] * b ;
  for(int mask = (1<<d)-1 ; mask > -1 ; mask--)
  {
   for(int x = 0 ; x < b ; x ++ )
   {
    pair<ld,int>  mx = {-1.0,0} ;
    int k = x; 
    for(int j = 0 ; j < d ; j ++ )
    {
     if(!(mask&(1<<j)))
      mx = max(mx,{dp2[mask+(1<<j)]+k,j});
     k *= b ;
    }
    dp2[mask] += max((ld)0.0, mx.F) / (ld)b ;
    par[mask][x] = mx.S ;
   }
   //cout << mask << " : " << dp2[mask] << "\n";
  }
   dp[(1<<d)-1][0] = 1;
  for(int mask = (1<<d)-2  ; mask > -1   ; mask -- )
  {
   for(int i = 0 ; i < b ; i ++ ) 
   {
    int p = par[mask][i] ; 
    //cout << "test " << p << " " << mask << " " << i << "\n";
    for(int j = i * t[p]  ; j < MAXM ; j ++ ) 
     dp[mask][j] += dp[mask+(1<<p)][j-i*t[p]] / (ld)b ;
    }
    //for(int j = 0  ; j < 4; j ++ ) 
     //cout << mask << " " << j << " : " << dp[mask][j] << "\n";
  }
  for(int i = 0 ; i < 1 ; i ++ )
   dp3[(1<<d)-1][i] = 1 ;
  for(int mask = (1<<d)-2 ; mask  > -1 ; mask -- )
  {
   for(int i = 0 ; i < MAXM ; i ++ )
   {
    for(int x = 0 ; x < b ;x ++ )
    {
     ld ans =0 ;
     for(int j = 0 ; j < d ; j ++ )
      if(!(mask&(1<<j)))
       ans = max(ans,dp3[mask+(1<<j)][max(0ll,i-t[j]*x)]) ; 
     dp3[mask][i] += ans / (ld)b;
    }
    /*if (i <= 5)
     cout << mask << " " << i << " " << dp3[mask][i] << "\n";*/
   }
  }
  ld p = 1;
  for(int i = 0 ; i < MAXM ; i ++ )
   p -= dp[0][i] * dp[0][i] ;
  ld q = 0;
  for (int i=0; i<MAXM - 1 ; i++)
   q += dp[0][i] * dp3[0][i+1] ; 
  mark[b][d] = 1;
  ans[b][d] = {q, q};
  cout<<fixed<<setprecision(7)<<q<<' '<<q<<'\n';
  }
   return 0;
}