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
    ll a,b,w,x,c,s,aa,cc,o[1001]={0};
    read a >> b >> w >> x >> c;
    ll t=0;
    aa=a;
    cc=c;
    if (c<=a)
    {
        write 0;
        return 0;
    }
    while (c>a)
    {
        if (o[b])
            break;
        o[b]=1;
        s=b/x;
        c-=s+1;
        b%=x;
        t+=s+1;
        a--;
        b=w-(x-b);
    }
    ll va=(aa-a),vc=(cc-c);
    ll tt=abs(cc-aa)/abs(vc-va);
    write aa-a << " " << cc-c << " " << t << " " << tt << ln;
    if (abs(cc-aa)%abs(vc-va)==0)
        t--;
    a=aa-tt*va;
    c=cc-tt*vc;
    write c-a << ln;
    t=tt*t+c-a;
    write t;
}
 // End.