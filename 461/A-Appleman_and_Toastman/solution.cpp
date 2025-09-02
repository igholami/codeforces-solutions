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
  // Global Functions
  ll n,a[400000];
 // Main Program
 int main()
{
    ll ans=0;
    cin >> n;
    rep(i,n)
        cin >> a[i];
    if (n==1)
    {
        cout << a[0];
        return 0;
    }
    sort(a,a+n);
    rep(i,n-1)
        ans+=a[i]*(i+2);
    ans+=a[n-1]*n;
    cout << ans;
}
 // End.