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
 int t[3000001]={1};
const int base=1000000007;
 // Main Program
 int main()
{
    ll i,sum=0,n,p;
    int a[100001],m=0,r=0;;
    read n >> p;
    ufor (i,1,3000000)
        t[i]=(t[i-1]*p)%base;
    ufor (i,1,n)
    {
        read a[i];
        sum += a[i];
        m=max(a[i],m);
    }
    ufor (i,1,n)
        if (a[i]==m)
            r++;
    ll ans=1,o=sum-m;
    //write o << " ";
    while (o>0)
        if (o>=3000000)
        {
            ans *= t[3000000];
            ans %= base;
            o -= 3000000;
        }
        else
        {
            ans *= t[o];
            ans %= base;
            o -= o;
        }
    if (r%p==0)
        ans *= r;
    write ans%base;
}
 // End.