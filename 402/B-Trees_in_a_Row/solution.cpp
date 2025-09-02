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
    int n,k,a[1000];
    read n >> k;
    rep(i,n)
        read a[i];
    int ans=10000000000,tans=0;
    rep(i,n)
    {
        int u=0;
        bool flag=0;
        rep(j,n)
        {
            u+=(a[j]!=a[i]+(j-i)*k);
            if (a[i]+(j-i)*k<=0)
            {
                flag=1;
                break;
            }
        }
        if (flag)
            continue;
        if (u<ans)
        {
            ans=u;
            tans=i;
        }
        //write u << " ";
    }
    write ans << ln;
    rep(i,n)
        if (a[i]!=a[tans]+(i-tans)*k)
            cout << (a[i]<a[tans]+(i-tans)*k?"+":"-") << " " << i+1 << " " << abs(a[i]-(a[tans]+(i-tans)*k)) << ln;
}
 // End.