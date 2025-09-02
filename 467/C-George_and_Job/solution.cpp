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
 ll a[5*1000+100],m,n,k,ans=0;
ll DP[5000+100][5000+100];
 // Global Functions
 ll bt(ll r, ll n)
{
    if (n<=0)
        return 0;
    if (DP[r][n]!=-1)
        return DP[r][n];
    return DP[r][n]=max(bt(r,n-1), bt(r-1,n-m) + a[n]-a[n-m]);
}
 // Main Program
 int main()
{
    cin >> n >> m >> k;
    for (int i=1; i<=n; i++)
    {
        cin >> a[i];
        a[i]+=a[i-1];
    }
    for (int i=1; i<=n+50; i++)
        for (int j=0; j<=n+50; j++)
            DP[i][j]=-1;
    ans=bt(k,n);
    cout << ans;
}
 // End.