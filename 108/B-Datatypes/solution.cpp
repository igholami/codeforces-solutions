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
    int n;
    read n;
    vector<int> a(n);
    for (int i=0; i<n; i++)
        read a[i];
    sort(a.begin(),a.end());
    bool flag=0;
    for (int i=0; i<n-1; i++)
        if (2*a[i]>a[i+1] && a[i]!=a[i+1])
            flag=1;
    if (flag)
        write "YES";
    else
        write "NO";
}
 // End.