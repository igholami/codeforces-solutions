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
    int m1,h1,m2,h2;
    string s;
    read s;
    h1=s[0]*10+s[1]-96;
    m1=s[3]*10+s[4]-96;
    read s;
    h2=s[0]*10+s[1]-96;
    m2=s[3]*10+s[4]-96;
    int m=m1-m2;
    int h=h1-h2;
    if (m<0)
    {
        m+=60;
        h--;
    }
    if (h<0)
    {
        h+=24;
    }
    write h/10 << h%10 << ":" << m/10 << m%10;
}
 // End.