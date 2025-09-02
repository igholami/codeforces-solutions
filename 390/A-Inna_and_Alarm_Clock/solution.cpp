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
 #define rep(i,a,b) for(i=a; i<=b; i++)
#define rep(i,b) for(int i=0; i<b; i++)
#define repd(i,a,b) for(i=a; i>=b; i--)
#define write cout <<
#define read cin >>
#define ln endl
 typedef long long ll;
 // Global Variables
  // Main Program
 int main()
{
    set<int> a,b;
    int n;
    read n;
    rep(i,n)
    {
        int x ,y;
        read x >> y;
        a.insert(x);
        b.insert(y);
    }
    write min(a.size(),b.size());
}
 // End.