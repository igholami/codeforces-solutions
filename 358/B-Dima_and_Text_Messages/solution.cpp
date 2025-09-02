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
    int n,i;
    bool ans=true;
    string s,a[100001],t;
    read n;
    ufor (i,1,n)
        read a[i];
    read s;
    int o=0;
    int l=s.size();
    ufor (i,1,n)
    {
        int j,k=0,r;
        bool x=false,t=false;
        ufor (j,o,l-1)
        {
            r=j;
            if (s[j] == '<')
                x=true;
            if (s[j] == '3' && x)
                break;
        }
        o=r+1;
        ufor (j,o,l-1)
        {
            r=j;
            if (s[j] == a[i][k])
                k++;
            if (k>=a[i].size())
            {
                t=true;
                break;
            }
        }
        o=r+1;
        if (!t)
        {
            ans=false;
            break;
        }
    }
    bool x=false,y=false;
    ufor (i,o,l-1)
        {
            if (s[i] == '<')
                x=true;
            if (s[i] == '3' && x)
                y=true;
        }
    if (!y) ans=false;
    if (ans) write "yes"; else write "no";
}
 // End.