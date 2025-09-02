//#include <GOD>
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <queue>
#include <map>
#include <stack>
#include <deque>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define ff first
#define ss second
#define pb push_back
#define vi vector<int>
#define pii pair<int, int>
 typedef long long ll;
  // Global Variables
  // Global Functions
  // Main Program
 int main()
{
    ll n,m,k;
    cin >> n >> m >> k;
    if (k>n+m-2)
    {
        cout << -1;
        return 0;
    }
    ll x=m,y=n,o=k;
    ll t=min(x-1,k)+1;
    if (t>0)
        x/=t;
    k-=t-1;
    t=min(y-1,k)+1;
    if (t>0)
        y/=t;
    k-=t-1;
      t=min(n-1,o)+1;
    if (t>0)
        n/=t;
    o-=t-1;
    t=min(m-1,o)+1;
    if (t>0)
        m/=t;
    o-=t-1;
    cout << max(x*y,n*m);
}
 // End.