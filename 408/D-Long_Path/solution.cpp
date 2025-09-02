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
 const int N=1000+100;
const int base=1000*1000*1000+7;
int p[N], dp[N];
 // Global Functions
 int time_to(int n)
{
    if (dp[n]!=-1)
        return dp[n];
    int out = 1;
    for (int i=p[n]; i<n; i++)
        out=(out+time_to(i)+1)%base;
    return dp[n]=out;
}
 // Main Program
 int main()
{
   int n;
   cin >> n;
   for (int i=1; i<=n; i++)
   {
        dp[i]=-1;
        cin >> p[i];
   }
   dp[1]=1;
   ll ans=0;
   for (int i=1; i<=n; i++)
        ans=(ans+time_to(i)+1)%base;
   cout << ans;
 }
 // End.