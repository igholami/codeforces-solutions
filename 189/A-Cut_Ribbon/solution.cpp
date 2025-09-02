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
#include <fstream>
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
int a[3];
const int N=4000+10;
int DP[N];
 // Global Functions
 int dp(int n)
{
    if (DP[n]!=-2)
        return DP[n];
    int out=-1;
    for (int i=0; i<3; i++)
        if (n>=a[i] && dp(n-a[i])>=0)
            out=max(out, dp(n-a[i]) + 1);
    return DP[n]=out;
}
  // Main Program
 int main()
{
    fill (DP, DP+N, -2);
    DP[0]=0;
    int n;
    cin >> n;
    for (int i=0; i<3; i++)
        cin >> a[i];
    cout << dp(n);
}
// End.