//|||||||||||||||||||||||||
//                       ||
//  In The Name Of GOD   ||
//      By IMAN_GH       ||
//                       ||
//|||||||||||||||||||||||||
 #include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
#include <set>
#include <iomanip>
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int n,s;
    read n >> s;
    pair <double , int> a[10000];
    rep(i,n)
    {
        int x,y,k;
        read x >> y >> k;
        a[i].first=sqrt( (x*x)+(y*y) );
        a[i].second=k;
    }
    sort(a,a+n);
    double maxd=0;
    for (int i=0; s<1000000 && i<n; i++)
    {
        s+=a[i].second;
        maxd=a[i].first;
    }
    if (s<1000000)
        write -1;
    else
    {
        cout.setf(ios::fixed);
        cout << setprecision(6);
        write maxd;
    }
 }
 // End.