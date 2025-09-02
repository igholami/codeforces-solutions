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
 ll t[1000+50];
 // Global Functions
  // Main Program
 int main()
{
    ll m,k,n,a;
    cin >> n >> m >> k;
    for (int i=0; i<m; i++)
        cin >> t[i];
    cin >> a;
    ll ans=0;
    for (int i=0; i<m; i++)
    {
        ll dif=0;
        ll o=t[i];
        ll c=1;
        for (int j=0; j<n; j++)
        {
            bool l=(a/c)%2;
            bool u=(o/c)%2;
            if (u!=l)
                dif++;
            c*=2;
        }
        if (dif<=k)
            ans++;
    }
    cout << ans;
  }
 // End.