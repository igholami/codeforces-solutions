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
    int n,a[101];
    read n;
    for (int i=1; i<=n; i++)
        read a[i];
    sort(a+1,a+n+1);
    //for (int i=1; i<=n; i++)
  //      write a[i] << " ";
//    write ln;
    int ans=0;
    int p=n;
    int t=1;
    int o=10000000000;
    bool is=1;
    while (is)
    {
        is=0;
        for (int i=1; i<=n; i++)
            if (a[i]!=-1 && t+a[i]>=o)
            {
                is=1;
//                write ans << " " << a[i];
                o=min(o,t+a[i]);
                t++;
                a[i]=-1;
                break;
            }
        if (!is)
            for (int i=n; i>=1; i--)
                if (a[i]!=-1)
                {
                    is=1;
  //                  write ans << " " << a[i];
                    o=min(o,t+a[i]);
                    t++;
                    a[i]=-1;
                    break;
                }
        if (t>o || (!is && t>1))
        {
            //write "* " << t << " " << o << ln;
            o=10000000000;
            t=1;
            ans++;
        }
    //    write " " << o << ln;
    }
    write ans;
}
 // End.