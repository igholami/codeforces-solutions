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
    int n,m,v[500];
    double ans=0;
    cin >> n >> m;
    rep(i,n) cin >> v[i];
    rep(i,m)
    {
            int a,b;
            double c;
            cin >> a >> b >> c;
            --a,--b;
            ans=max(ans,(v[a]+v[b])/c);
    }
    cout.precision(9);
    cout << fixed << ans;
}
 // End.