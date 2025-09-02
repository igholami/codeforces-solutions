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
#include <iomanip>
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
 const int N=50*1000+10;
ll a[N];
 // Global Functions
  // Main Program
 int main()
{
    ll n;
    ll sum=0, ans=0;
    cin >> n;
    for (ll i=0; i<n; i++)
    {
        cin >> a[i];
        sum+=a[i];
    }
    sum/=n;
    ll t=1;
    for (ll i=0; i<n; i++)
    {
        if (a[i]>sum)
        {
            ans+=a[i]-sum;
            a[i+1]+=a[i]-sum;
            a[i]=sum;
        }
        if (a[i]<sum)
        {
            for (t=max(t,i+1); t<n && a[i]<sum; t++)
            {
                ll need=min(a[t]-sum, sum-a[i]);
                a[t]-=need;
                a[i]+=need;
                ans+=need*(t-i);
            }
        }
    }
    cout << ans;
}
 // End.