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
 ll a[5*100*1000+50]={0},sum=0;
 // Main Program
 int main()
{
    ll n;
    cin >> n;
    for (int i=1; i<=n; i++)
    {
        cin >> a[i];
        sum+=a[i];
    }
    if (sum%3!=0)
    {
        cout << 0;
        return 0 ;
    }
    for (int i=2; i<=n; i++)
        a[i]+=a[i-1];
    ll ways=0,es=sum/3;
    vector<ll> l,r;
    for (int i=1; i<=n; i++)
        if (a[i]==es)
            l.push_back(i);
    for (int i=1; i<=n; i++)
        if (a[n]-a[i-1]==es)
            ways+=ll(lower_bound(l.begin(),l.end(),i-1)-l.begin());
    cout << ways;
}
 // End.