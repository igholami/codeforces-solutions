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
 using namespace std;
 #define ufor(_i,a,b) for(int _i=a; _i<=b; _i++)
#define dfor(_i,a,b) for(int _i=a; _i>=b; _i--)
#define write cout <<
#define read cin >>
#define ln endl;
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int n,m,d,a[100];
    int i;
    read n >> d;
    ufor (i,0,n-1)
        read a[i];
    read m;
    sort(a,a+n);
    int sum=0;
    ufor (i,0,min(m,n)-1)
        sum += a[i];
    if (m>n-1)
        sum -= (m-n)*d;
    write sum;
}
 // End.