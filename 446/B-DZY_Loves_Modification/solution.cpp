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
 unsigned long long U;
ll n,m,p,a[1010][1010],r[1000010],c[1000010],ans;
int k;
priority_queue<ll> t,t2;
 // Global Functions
  // Main Program
 int main()
{
    --U;
    ans=-(U/2);
    cin >> n >> m >> k >> p;
    rep(i,n)
       rep(j,m)
          cin >> a[i][j];
              rep(i,n)
    {
       ll Sum=0;
       rep(j,m)
          Sum+=a[i][j];
       t.push(Sum);
    }
    for (int i=1; i<=k; i++)
    {
        ll x=t.top();
        r[i]=r[i-1]+x;
        t.pop();
        t.push(x-m*p);
    }
        rep(i,m)
    {
       ll Sum=0;
       rep(j,n)
          Sum+=a[j][i];
       t2.push(Sum);
    }
    for (int i=1; i<=k; i++)
    {
        ll x=t2.top();
        c[i]=c[i-1]+x;
        t2.pop();
        t2.push(x-n*p);
    }
    for (ll i=0; i<=k; i++)
        if (r[i]+c[k-i]-i*(k-i)*p>ans) ans=r[i]+c[k-i]-i*(k-i)*p;
    cout << ans;
    cin >> n;
}
 // End.