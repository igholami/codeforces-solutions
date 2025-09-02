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
#define ln endl
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int n,p,k;
    read n >> p >> k;
    if (p-k>1)
        write "<< ";
    for (int i=max(p-k,1); i<p; i++)
        write i << " ";
    write "(" << p << ") ";
    for (int i=p+1; i<=min(n,p+k); i++)
        write i << " ";
    if (p+k<n)
        write ">>";
}
 // End.