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
 using namespace std;
 #define rep(i,a) for(int i=0; i<a; i++)
#define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl
#define a first
#define b second
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int h[100010],a[100010],th[100010],ta[100010];
    int n;
    read n;
    for (int i=0; i<n; i++)
    {
        int x,y;
        read x >> y;
        h[x]++;
        a[y]++;
        th[i]=x;
        ta[i]=y;
    }
    for (int i=0; i<n; i++)
    {
        int H=n-1+h[ta[i]];
        int A=n-1-h[ta[i]];
        cout << H << " " << A << ln;
    }
}
 // End.