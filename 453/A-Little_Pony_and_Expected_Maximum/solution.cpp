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
  /*double pow(double a,int b)
{
    if (a==0)
        return 0;
    if (b==0)
        return 1.00;
    if (b==1)
        return a;
    double x=pow(a,b/2);
    if (b%2==0)
        return x*x;
    else
        return x*x*a;
}*/
  // Global Functions
  // Main Program
 int main()
{
    ll n,m;
    cin >> m >> n;
    double Sum=0;
    double Count=0;
    for (double i=1; i<=m; i++)
    {
        double x=pow(i/m,n)-pow((i-1)/m,n);
        Sum+=i*x;
    }
    cout.precision(12);
    cout << fixed << double(Sum);
}
 // End.