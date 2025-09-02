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
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    int a[200]={0};
    int n,m;
    read n >> m;
    for (int i=0; i<m; i++)
    {
        int s;
        read s;
        for (int j=s; j<=n; j++)
            if (a[j]==0)
                a[j]=s;
    }
    for (int i=1; i<=n; i++)
        write a[i] << " ";
}
 // End.