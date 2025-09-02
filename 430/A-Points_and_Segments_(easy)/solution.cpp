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
    int n,m;
    read n >> m;
    pair <int,int> a[200];
    int ans[200];
    for (int i=0; i<n; i++)
    {
        read a[i].a;
        a[i].b=i;
    }
    sort(a,a+n);
    for (int i=0; i<n; i++)
        ans[a[i].b]=i%2;
    for (int i=0; i<n; i++)
        write ans[i] << " ";
  }
 // End.