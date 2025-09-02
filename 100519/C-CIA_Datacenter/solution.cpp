#include <iostream>
#include <vector>
#include <set>
#include <map>
#include <cmath>
#include <queue>
#include <deque>
#include <cstdio>
#include <cstring>
#include <utility>
#include <algorithm>
#include <stack>
 using namespace std ;
 #define ff first
#define ss second
#define pb push_back
 typedef long long ll;
typedef pair<int,int> pii;
typedef long double ld;
typedef vector<int> vi;
typedef pair<ll,ll> pll;
  inline int in(){ int x ; scanf ("%d" , &x ); return x ; }
  const int N = 1e5 + 10 ;
const int MOD = 1e9 + 7 ;
const ld eps = 1e-12 ;
 //////////////////////////////////////////////////////////////////////
 ll needDisk = 0 , needCon = 0 , minZ = 0 , maxZ = 0 , limMin = 0 , limMax = 0 , a = 0 , b = 0 , c = 0  ;
  ll s ( ll c , ll a ) 
{
    ll res = c/a ;
    if ( c%a ) res++ ;
    return res ;
}
  bool check ( ll haveCon )
{
    if ( maxZ * haveCon < needDisk ) return 0 ;
    if ( b * haveCon < c ) return 0 ;
        if ( haveCon * minZ >= needDisk ) return 1 ;
            ll remDisk = needDisk - haveCon*minZ ;
        //cout << " ?? " << remDisk << endl ;
        ll Supp = c - limMin*haveCon ;
        //cout << " Supp " << Supp << endl ;
        ll Dif = limMax - limMin ;
        Supp = s ( Supp , Dif ) ;
        //cout << " :: " << Supp << endl ;
        if ( Supp <= remDisk && Supp <= haveCon )
        return 1 ;
        return  0 ;
}
  int main() {
            a = in() , b = in() , c = in() ;
        a = min ( a , b ) ;
        needDisk = s( c , a ) ;
    needCon  = s( c , b ) ;
    minZ = b / a ;
    maxZ = s ( b , a ) ;
    limMax = b ;
    limMin = minZ * a ;
        //cout << limMax << " " << limMin << " " << minZ << " " << maxZ << endl ;
            //cout << "CHECK : " << check(4) << endl ;
        //return 0 ;
    ll l = 0 , r = needDisk ;
        while ( r - l > 1 )
    {
        ll m = (l+r) >> 1 ;
        if ( check (m) ) 
            r = m ;
        else
            l = m ;
    }
        cout << needDisk << " " << r  ;
                         return 0;
}