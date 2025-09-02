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
    int a,b,p1=0,d=0,p2=0;
    read a >> b;
    for (int i=1; i<=6; i++)
    {
        if (abs(a-i)==abs(b-i))
            d++;
        if (abs(a-i)<abs(b-i))
            p1++;
        if (abs(a-i)>abs(b-i))
            p2++;
    }
    cout << p1 << " " << d <<  " " << p2;
}
 // End.