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
    int t;
    read t;
    int a[6]={1,2,3,4,6,12};
    for (int k=0; k<t; k++)
    {
        string s;
        read s;
        bool b[6]={0};
        int x=0;
        int ans=0;
        for (int i=5; i>=0; i--)
        {
            int u=12/a[i];
            for (int j=1; j<=u; j++)
            {
                int o=0;
                for (int l=0; l<a[i]; l++)
                    if (s[l*u+j-1]=='X')
                        o++;
                if (o==a[i])
                    b[i]=1;
            }
        }
        for (int i=0; i<6; i++)
            if (b[i])
                ans++;
        write ans << " ";
        for (int i=0; i<6; i++)
            if (b[i])
                write a[i] << "x" << 12/a[i] << " ";
        write ln;
    }
}
 // End.