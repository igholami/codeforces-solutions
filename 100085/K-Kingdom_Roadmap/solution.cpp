#include<bits/stdc++.h>
 #define ll long long
#define pb push_back
using namespace std ;
 const int MAXN = 101 * 1001 ; 
 vector < int > adj [ MAXN ] , b ; 
 void dfs(int u , int p = 0 ) 
{
 if(adj[u].size()==1)
  b.pb(u);
 for(auto v : adj[u])
 {
  if(v!=p)
   dfs(v,u);
 }
}
 int main()
{
 ifstream cin ("kingdom.in");
 ofstream cout ("kingdom.out");
 int n  , x , y ;
 cin >> n ; 
 for(int i = 1 ; i < n ; i ++ )
 {
  cin >> x >> y ;
  adj[x].pb(y);
  adj[y].pb(x);
 } 
 for(int i = 1 ; i <= n ; i ++ )
  if((int)adj[i].size()!=1)
  {
   dfs(i,0);
   break ; 
  }
 if((int)b.size()%2==1)
  b.pb(b.back());
 cout<<b.size()/2<<'\n';
 int k = (int) b.size();
  for(int i = 0 ; i* 2 < k ; i ++ )
  cout<<b[i]<<' '<<b[i+k/2]<<'\n';
}