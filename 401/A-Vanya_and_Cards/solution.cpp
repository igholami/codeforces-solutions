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
    int n,x,sum=0,ans=0;
    read n >> x;
    for (int i=0; i<n; i++)
    {
        int t;
        read t;
        sum+=t;
    }
    ans=abs(sum)/x;
    if (abs(sum)%x!=0)
        ans++;
    write ans;
 }
 // End.