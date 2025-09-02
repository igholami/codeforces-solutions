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
 int n,a[50010];
 // Global Functions
 ll solve(int x,int y)
{
    if (x>y)
        return 0;
    int m=2000000000;
    for (int i=x; i<=y; i++)
        m=min(m,a[i]);
    for (int i=x; i<=y; i++)
        a[i]-=m;
    ll out=min(m,y-x+1);
    int c=x;
    for (int i=x; i<=y; i++)
        if (a[i]==0)
        {
            out+=solve(c,i-1);
            c=i+1;
        }
    out+=solve(c,y);
    if (out>y-x+1)
        return y-x+1;
    else
        return out;
}
 // Main Program
 int main()
{
    cin >> n;
    for (int i=0; i<n; i++)
        cin >> a[i];
    int ans=solve(0,n-1);
    cout << ans;
}
 // End.