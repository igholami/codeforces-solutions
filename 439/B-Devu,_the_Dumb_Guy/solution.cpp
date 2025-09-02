//#inclued <God>
#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <list>
#include <map>
#include <bitset>
#include <stack>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define a first
#define b second
#define base 1000000007
 typedef long long ll;
 // Global Variables
  void f(ll * Left,ll * Right)
{
    ll Pivot=*Left;
    ll * P=Left;
     for (ll * i=Left+1; i<=Right; i++)
        if (*i < Pivot)
        {
            swap( *i , *P );
            P++;
        }
     if (Left<P-1)
        f(Left,P-1);
    if (P+1<Right)
        f(P+1,Right);
}
   // Main Program
 int main()
{
    ll n,x,a[100010];
    cin >> n >> x;
    for (int i=0; i<n; i++)
        cin >> a[i];
    sort(a,a+n);
    /*for (int i=0; i<n; i++)
        cout << a[i] << " ";
    cout << ln;*/
    ll ans=0;
    for (int i=0; i<n; i++)
    {
        ans+=a[i]*x;
        x--;
        if (x<1)
            x=1;
    }
    cout << ans;
}
 // End.