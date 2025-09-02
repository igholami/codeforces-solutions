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
    int n,m,b[100002]={0},a[100002]={0},t[100002]={0};
    int i;
    read n >> m;
    ufor (i,1,n)
        read a[i];
    dfor (i,n,1)
    {
        b[i]+=b[i+1];
        if (!t[a[i]])
        {
            b[i]++;
            t[a[i]]=1;
        }
    }
    ufor (i,1,m)
    {
        int l;
        read l;
        write b[l] << ln;
    }
}
 // End.