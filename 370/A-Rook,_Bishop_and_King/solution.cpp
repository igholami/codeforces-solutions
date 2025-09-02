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
    int r1,r2,c1,c2;
    read r1 >> c1 >> r2 >> c2;
    if (r1==r2 || c1==c2)
        write 1 << " ";
    else
        write 2 << " ";
    if (abs(r1-r2)%2!=abs(c1-c2)%2)
        write 0 << " ";
    else
    if (abs(r1-r2)==abs(c1-c2))
        write 1 << " ";
    else
        write 2 << " ";
    write min(abs(r1-r2),abs(c1-c2))+abs(abs(r1-r2)-abs(c1-c2));
 }
 // End.