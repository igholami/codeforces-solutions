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
    float a,b;
    read a >> b;
    for (float i=1; i<a; i++)
        if (sqrt(a*a-i*i)==int(sqrt(a*a-i*i)))
        {
            float s=int(sqrt(a*a-i*i));
            for (float j=-1; abs(j)<b; j--)
                if (sqrt(b*b-j*j)==int(sqrt(b*b-j*j)))
                {
                    float t=int(sqrt(b*b-j*j));
                    if ((s/i)==-1/(t/j) && s!=t && i!=j)
                    {
                        write "YES" << ln;
                        write i << " " << s << ln;
                        write j << " " << t << ln;
                        write 0 << " " << 0 << ln;
                        return 0;
                    }
                    if ( (s/i) == -1/(j/t) && s!=j && i!=t )
                    {
                        write "YES" << ln;
                        write i << " " << s << ln;
                        write t << " " << j << ln;
                        write 0 << " " << 0 << ln;
                        return 0;
                    }
                }
        }
        write "NO";
}
 // End.