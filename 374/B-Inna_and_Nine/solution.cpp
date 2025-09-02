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
    ll ans=1;
    string a;
    read a;
    int n=a.size();
    a.resize(++n);
    a[n-1]='+';
    int o=1;
    for (int i=0; i<n; i++)
        if (a[i]+a[i+1]-96==9)
            o++;
        else
        {
            if (o%2 && o>1)
                ans*=o/2+1;
            o=1;
        }
    write ans;
}
 // End.